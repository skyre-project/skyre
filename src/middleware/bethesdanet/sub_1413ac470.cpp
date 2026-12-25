// name: DecodeBase64  // src: GUESS (confidence: medium) (asks the base64 decoder for the size, makes room, then decodes and returns whether the text was valid)
// Turns a base64 text into bytes. Returns false if the text has a character that does not belong there.
#include "bnet_support.h"

using ByteVector = bnet::SmallVector<unsigned char, 1000>;

extern "C" size_t bnet_Base64_GetDecodedSize(const char* text, size_t length);  // 1413da670: how many bytes the text stands for
extern "C" void FixedVector_resize_ac8e0(ByteVector* self, size_t size);  // 1413ac8e0: resize
extern "C" size_t bnet_Base64_Decode(const char* text, unsigned char* bytes, size_t length, int* isValid);  // 1413d9f30: the decoder

extern "C" bool sub_1413ac470(const char* text, size_t length, ByteVector* bytes) {
    FixedVector_resize_ac8e0(bytes, bnet_Base64_GetDecodedSize(text, length));
    unsigned char* target = bytes->first;
    int isValid = 0;
    if (bytes->IsInline())
        target = bytes->inlineItems;
    bnet_Base64_Decode(text, target, length, &isValid);
    return isValid != 0;
}
