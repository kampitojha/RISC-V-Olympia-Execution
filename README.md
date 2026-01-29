# Describe Object Challenge

## Building

Run `build.bat` or execute:

```bash
g++ main.cpp ShapeFactory.cpp -o describe_object.exe
```

## Usage

`./describe_object.exe <shape> [args...]`

Examples:

- `./describe_object.exe circle`
- `./describe_object.exe circle 5`
- `./describe_object.exe square 10`
- `./describe_object.exe rect 3 4`

## Adding a New Object

To demonstrate extensibility (one of the task goals):

1. Create a new header file (e.g., `Triangle.h`) inheriting from `Shape`.
2. Implement required methods (`getName`, `getDescription`, `calculate`, etc.).
3. Include the header in `ShapeFactory.cpp`.
4. Add a connection in `ShapeFactory::createShape`:
   ```cpp
   if (name == "triangle") return std::make_unique<Triangle>();
   ```
5. Recompile.
