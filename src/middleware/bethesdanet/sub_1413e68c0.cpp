// name: ReadJsonUnsigned64  // src: GUESS (confidence: medium) (sub_14140b010 reads a member of kind 4 with it; the text is read with strtoull, base 10)
// sub_1413e68c0: reads a member of a JSON object that holds a whole number into *value. Returns the parser's error, 20 if the
// number has a point, 0 if there is none.
#include "bnet_b_fixed_string.h"

namespace {
// Struct_1413e68c0_text: the member's text in the JSON text (as in sub_1413e6570); src: SHAPE
struct Struct_1413e68c0_text {
    const char* characters;             // 00
    size_t length;                      // 08
};

// Opaque_1413e68c0_json: only passed on; src: SHAPE
struct Opaque_1413e68c0_json;
}  // namespace

extern "C" int bnet_JsonNode_Find(const Opaque_1413e68c0_json* json, const char* name, Struct_1413e68c0_text* text, int kind);  // 1413e6db0: finds a member
extern "C" void FixedString_Append_fb060(bnet::FixedString<0x80>* string, const char* text, size_t length);  // 1412fb060: FixedString::Append
extern "C" unsigned long long sub_1413da7b0(const char* text);  // strtoull(text, nullptr, 10)

extern "C" int sub_1413e68c0(const Opaque_1413e68c0_json* json /* src: GUESS (high) */, const char* name /* src: GUESS (high) */,
                             unsigned long long* value /* src: GUESS (high) */) {
    constexpr int kNumber = 4;  // src: GUESS (medium)
    constexpr int kNotWhole = 0x14;  // src: GUESS (medium)
    Struct_1413e68c0_text text = {};  // src: GUESS (high)
    const int error = bnet_JsonNode_Find(json, name, &text, kNumber);  // src: GUESS (high)
    if (error != 0)
        return error;
    const char* const end = text.characters + text.length;  // src: GUESS (high)
    for (const char* character = text.characters; character < end; ++character) {
        if (*character == '.')
            return kNotWhole;
    }
    bnet::LocalFixedString<0x80> copy;  // src: GUESS (high)
    FixedString_Append_fb060(&copy, text.characters, text.length);
    *value = sub_1413da7b0(copy.Get());
    return error;
}
