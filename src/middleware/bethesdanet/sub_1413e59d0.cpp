// name: bnet::Url::Url_WithFlags  // src: GUESS (confidence: medium) (zero-init object header, call FixedString::Append, set flag bytes at +0xfc0/+0xfc1, return this)
// sub_1413e59d0: zero-init object header, call sub_1413e5bf0, set flag bytes at +0xfc0/+0xfc1, return this.
#include <intrin.h>

namespace {
// Struct_1413e59d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e59d0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF9F];
    unsigned char hasParameters;               // FC0  src: GUESS (low)
    unsigned char separator;               // FC1  src: GUESS (medium)
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e59d0_a1) == 0xFC8, "Struct_1413e59d0_a1 layout");
}

extern "C" void FixedString_Append_e5bf0(void* self, void*);  // 1413e5bf0

extern "C" void* sub_1413e59d0(Struct_1413e59d0_a1* self, void* text /* src: GUESS (medium) */, char a3) {
    (void)text;
    unsigned long long* p = (unsigned long long*)self;
    try {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        self->inlineBuffer = 0;
        _ReadWriteBarrier();
        p[1] = p[0];
        FixedString_Append_e5bf0(self, text);
    } catch (...) {
        throw;
    }
    self->hasParameters = 0;
    self->separator = a3;
    return self;
}
