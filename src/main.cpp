#include <iostream>
#include <string>

#include "EditorCore.h"
#include "SyntaxHighlighter.h"

int main(int argc, char* argv[]) {
    EditorCore editor;
    editor.newDocument();

    if (argc > 1) {
        const std::string inputPath = argv[1];
        if (!editor.openDocument(inputPath)) {
            std::cerr << "Failed to open file: " << inputPath << '\n';
            return 1;
        }

        std::cout << "Opened: " << editor.document().path() << '\n';
        std::cout << "Language: " << SyntaxHighlighter::languageToString(editor.language()) << '\n';
        std::cout << "Lines: " << editor.document().lineCount() << '\n';
    } else {
        editor.appendLine("// Demo text editor core");
        editor.appendLine("int main() { return 0; }");

        const std::string outputPath = "example_output.txt";
        if (!editor.saveDocumentAs(outputPath)) {
            std::cerr << "Failed to save file: " << outputPath << '\n';
            return 1;
        }

        std::cout << "Created demo file: " << outputPath << '\n';
        std::cout << "Language: " << SyntaxHighlighter::languageToString(editor.language()) << '\n';
        std::cout << "Lines: " << editor.document().lineCount() << '\n';
    }

    return 0;
}
