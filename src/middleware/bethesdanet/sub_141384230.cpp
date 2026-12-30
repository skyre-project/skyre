// name: FixedStringW::FixedStringW_Utf8_141384230  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// sub_141384230: computes len = sub_14128eb90(a2), calls sub_141384e20(a1, a2, len + 1), returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void* FixedStringW_Assign_84e20(void* dest, void* text, unsigned long long n);  // 141384e20

extern "C" void* sub_141384230(void* self, void* object /* src: GUESS (low) */) {
    unsigned long long n = bnet_StringLength(object);
    FixedStringW_Assign_84e20(self, object, n + 1);
    return self;
}
