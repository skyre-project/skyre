// name: FixedStringW::FixedStringW_Utf8_14141d870  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14141d870: computes n = sub_14128eb90(a2) + 1, calls sub_14141fc80(a1, a2, n), returns a1.
#include <stdint.h>

extern "C" uint64_t bnet_StringLength(void* p);  // 14128eb90
extern "C" void bnet_FixedString_1024_wchar_t_Assign(void* a, void* b, uint64_t n);  // 14141fc80

extern "C" void* sub_14141d870(void* self, void* object /* src: GUESS (low) */) {
    uint64_t stringLength = bnet_StringLength(object);
    bnet_FixedString_1024_wchar_t_Assign(self, object, stringLength + 1);
    return self;
}
