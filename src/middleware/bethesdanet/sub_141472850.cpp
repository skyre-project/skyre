// name: json::CountValues  // src: GUESS (confidence: medium) (counts colons and the items of arrays outside quoted strings; its callers reserve that many nodes before they parse a JSON text)
// Estimates how many values a JSON text has, before it is parsed: one for each name followed by a colon and one for each
// item of an array. Nested arrays inside an array are not looked into.
#include <stddef.h>

extern "C" bool sub_14128eeb0(char character);  // the character is part of a value, not white space

namespace {
struct Reader {
    const char* position;
    size_t left;
    __forceinline void Skip() {
        ++position;
        --left;
    }
};
}

// Moves from an opening quote to the closing one.
static __forceinline void SkipString(Reader& text) {
    text.Skip();
    while (text.left && *text.position != '"')
        text.Skip();
}

// Moves from '[' to the next ']'. The last item counts only if the array is closed.
static __forceinline size_t CountArrayItems(Reader& text) {
    size_t items = 0;
    bool isInItem = false;
    for (text.Skip(); text.left; text.Skip()) {
        char character = *text.position;
        if (character == ']')
            return items + (isInItem ? 1 : 0);
        if (character == ',') {
            isInItem = false;
            ++items;
        } else if (sub_14128eeb0(character)) {
            isInItem = true;
        }
    }
    return items;
}

extern "C" size_t sub_141472850(const char* json, size_t length) {
    size_t values = 0;
    for (Reader text = {json, length}; text.left; text.Skip()) {
        char character = *text.position;
        if (character == '"')
            SkipString(text);
        else if (character == '[')
            values += CountArrayItems(text);
        else if (character == ':')
            ++values;
        if (!text.left)
            break;
    }
    return values;
}
