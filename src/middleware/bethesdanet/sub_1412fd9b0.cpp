// name: FixedStringW::Assign_Utf8_1412fd9b0  // src: GUESS (confidence: high) (converts a UTF-8 text, its length taken with strlen, to UTF-16 and stores it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412fd9b0: computes length of a2 via sub_14128eb90 and forwards (a1, a2, len+1) to sub_1412fd9f0.
#include <stdint.h>

extern "C" unsigned __int64 bnet_StringLength(void* p);  // 14128eb90
extern "C" long long FixedString_Assign_fd9f0(void* self, void* text, unsigned __int64 n);  // 1412fd9f0

extern "C" long long sub_1412fd9b0(void* object /* src: GUESS (low) */, void* text /* src: GUESS (medium) */) {
    unsigned __int64 stringLength = bnet_StringLength(text);
    return FixedString_Assign_fd9f0(object, text, stringLength + 1);
}
