// name: ReadJsonBase64  // src: GUESS (confidence: medium) (finds a text in a JSON object and decodes it as base64 into the vector)
// Reads a member of a JSON object that holds bytes as a base64 text. Returns the parser's error, 0 if there is none.
#include "bnet_support.h"

using ByteVector = bnet::SmallVector<unsigned char, 1000>;
struct Text {
    const char* characters;             // 00
    size_t length;                      // 08
};

extern "C" int bnet_JsonNode_Find(const void* json, const char* name, Text* text, int kind);  // 1413e6db0: finds a member
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();  // throws "vector<T> too long"
extern "C" void std_vector_unsigned_char_reserve(ByteVector* self, size_t capacity);  // 1412f0d80: _Reallocate
extern "C" size_t bnet_Base64_GetDecodedSize(const char* text, size_t length);  // 1413da670: how many bytes the text stands for
extern "C" void FixedVector_resize_ac8e0(ByteVector* self, size_t size);  // 1413ac8e0: resize
extern "C" size_t bnet_Base64_Decode(const char* text, unsigned char* bytes, size_t length, int* isValid);  // 1413d9f30: the decoder

extern "C" int sub_1413e6570(const void* json, const char* name, ByteVector* bytes) {
    constexpr int kText = 3;
    constexpr int kInvalidBase64 = 29;
    constexpr size_t kMaxSize = ~(size_t)0 >> 1;
    Text text = {};
    const int error = bnet_JsonNode_Find(json, name, &text, kText);
    if (error != 0)
        return error;

    const size_t expectedSize = text.length / 4 * 3 + 1;
    const size_t capacity = bytes->IsInline() ? 1000 : bytes->endOfBlock - bytes->first;
    if (expectedSize > capacity && expectedSize > (size_t)(bytes->endOfBlock - bytes->first)) {
        if (expectedSize > kMaxSize)
            std_vector_Xlen_f0e40();
        std_vector_unsigned_char_reserve(bytes, expectedSize);
    }
    FixedVector_resize_ac8e0(bytes, bnet_Base64_GetDecodedSize(text.characters, text.length));

    unsigned char* target = bytes->first;
    int isValid = 0;
    if (bytes->IsInline())
        target = bytes->inlineItems;
    bnet_Base64_Decode(text.characters, target, text.length, &isValid);
    return isValid ? 0 : kInvalidBase64;
}
