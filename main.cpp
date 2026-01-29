#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include "ShapeFactory.h"

using namespace std;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cerr << "Usage: describe_object <object_name> [dimensions...]" << endl;
        return 1;
    }

    string objectName = argv[1];
    auto shape = ShapeFactory::createShape(objectName);

    if (!shape) {
        cerr << "Unknown object: " << objectName << endl;
        return 1;
    }

    // If only object name is provided, show description
    if (argc == 2) {
        cout << shape->getDescription() << "\n\n";
        cout << "    \"" << shape->getUsage() << "\"\n\n";
        cout << "The program can calculate: " << shape->getCapabilities() << endl;
        return 0;
    }

    // Verify arguments count
    int providedArgs = argc - 2;
    int expectedArgs = shape->getExpectedArgCount();

    if (providedArgs != expectedArgs) {
        cerr << "Error: Expected " << expectedArgs 
                  << " argument(s), but got " << providedArgs << "." << endl;
        cerr << "Usage: " << shape->getUsage() << endl;
        return 1;
    }

    // Parse arguments
    vector<double> dims;
    dims.reserve(providedArgs);
    
    for (int i = 2; i < argc; ++i) {
        try {
            dims.push_back(stod(argv[i]));
        } catch (...) {
            cerr << "Error: Invalid argument '" << argv[i] << "'. Must be a number." << endl;
            return 1;
        }
    }

    shape->calculate(dims);
    
    return 0;
}
