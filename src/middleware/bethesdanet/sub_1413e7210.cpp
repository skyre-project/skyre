// name: ReadJsonUnsigned  // src: GUESS (confidence: medium) (finds a number in a JSON object, refuses a point or a minus and converts the rest)
// Reads a member of a JSON object that is a whole number without a sign. Returns the parser's error, 0 if there is none.
#include "bnet_b_fixed_string.h"

struct Text {
    const char* characters;             // 00
    size_t length;                      // 08
};

extern "C" int bnet_JsonNode_Find(const void* json, const char* name, Text* text, int kind);  // 1413e6db0: finds a member
extern "C" void FixedString_Append_fb060(bnet::FixedString<128>* self, const char* text, size_t length);  // 1412fb060: FixedString::Append
extern "C" unsigned int sub_1413da850(const char* text);  // converts a number

static __forceinline bool Contains(const Text& text, char wanted) {
    for (const char* character = text.characters; character < text.characters + text.length; ++character) {
        if (*character == wanted)
            return true;
    }
    return false;
}

extern "C" int sub_1413e7210(const void* json, const char* name, unsigned int* value) {
    constexpr int kNumber = 4;
    constexpr int kNotUnsigned = 22;
    Text text = {};
    const int error = bnet_JsonNode_Find(json, name, &text, kNumber);
    if (error != 0)
        return error;
    if (Contains(text, '.') || Contains(text, '-'))
        return kNotUnsigned;
    bnet::LocalFixedString<128> number;  // the number in the document has no zero at its end
    FixedString_Append_fb060(&number, text.characters, text.length);
    *value = sub_1413da850(number.Get());
    return 0;
}
