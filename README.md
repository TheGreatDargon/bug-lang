# bug-lang

Have you ever been frustrated trying to figure a bug while coding? Well, I am writing a new language called bug language. If you assumed that this language would help you find bugs well you are sorely mistaken; this language is designed to remove bugs in the most diabolical way ever. The idea behind how this language will work is that when the programming language encounters a bug that it would normally flag for the user it will instead just silently drop it from the AST. Did you forget the unclosed " on your string? Well your string didn't print. The foundational principal of the language is that it will always run no matter what, this program will never panic, and it will never crash; If it needs to remove all of your code for it to accomplish this, so be it.

## Design

The language is designed much like any other interpreter. It will have an tokenizer phase, analysis phase, and interpreting phase. The only difference is during the interpreting phase the interpreter will throw out error nodes. This design will lead to unintedended consequences for sure but it is part of the fun of this language, it is not at all meant to be taken seriously. I do want to have a baseline of what the program will do, the program should always exit with a code of 0, and it should never give any hints as to what went wrong. (some debugging tools may be included for the sake of the developers sanity).

### Order of processes

1. Lexical Analysis - The program will separate the input into different tokens.
2. Parsing - Creating a Structured Tree that represents the syntax of the language. (In this case an AST)
3. Semantic Analysis - Resolves names and scopes, checks the types of those names, validates rules of the program
4. Interpret - Walks the Tree executing the different parts of the tree as a lower languages instructions.

### Project File Structure

```
├──src
|   ├──main.cpp
|   └──Lexer
|       ├──lexer.cpp
|       ├──lexer.hpp
├──input.bug
├──keyword.bug
└──README.md
```

| file | Responsibility |
| ---- | -------------- |
| main.cpp | Taking in arguments, calling each stage of the interpreter |
| lexer.cpp | Scanning and Generating Tokens |

## Building

You can build using another compiler but this program was tested using g++ to build with, and requires `c++ 17+`. There are currently no external dependencies included with the project.

Requirements: `c++ 17+`

To Build:

On Linux/Mac/Powershell

```bash
g++ -std=c++17 src/main.cpp src/Lexer/lexer.cpp -o main
./main <filename>.bug
```

On Windows:

```cmd
g++ -std=c++17 src/main.cpp src/Lexer/lexer.cpp -o main.exe
.\main.exe <filename>.bug
```

In the future I would like to use Cmake to build the program, but for now we are just building by passing each of the cpp files to the compiler.