// name: UI_MarkdownText::IsHorizontalRule  // src: GUESS (confidence: high) (UI_MarkdownText::ClassifyLine, sub_14160ddd0, marks the line as a rule when it is true)
// sub_14160d6d0: Whether a line of the Creations menu's markdown text is a horizontal rule: only one of "*", "_" or "-" and spaces,
// at least three characters once the spaces are gone. Like retail, it erases only one character at the place where std::remove
// ended before it counts.
#include "markdown_text.h"

extern "C" bool sub_14160d6d0(void* /*unused*/, const msvc::String* text /* src: GUESS (high) */) {
    msvc::String copy;
    markdown::CopyString(&copy, text);
    const unsigned long long first = std_string_find_first_of_3a140(&copy, "*_-", 0);
    if (first == markdown::kNotFound) {
        markdown::FreeString(&copy);
        return false;
    }
    msvc::String allowed;
    markdown::MakeAllowed(&allowed, copy.Data()[first]);
    bool isRule = false;
    if (FindFirstNotOf(copy.Data(), copy.size, 0, allowed.Data(), allowed.size) == markdown::kNotFound) {
        char* const begin = markdown::Chars(&copy);
        char* const end = markdown::RemoveSpaces(begin, begin + copy.size);
        markdown::EraseOne(&copy, (unsigned long long)(end - markdown::Chars(&copy)));
        isRule = copy.size >= 3;
    }
    markdown::FreeString(&allowed);
    markdown::FreeString(&copy);
    return isRule;
}
