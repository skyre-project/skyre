// name: JsonText::FromBool  // src: GUESS (confidence: high) (zero-init 0x21-byte string-like object, then assign "true"/"false" via FixedString::Append)
// sub_141300420: zero-init 0x21-byte string-like object, then assign "true"/"false" via sub_1413008e0.
#include <intrin.h>

namespace {
// Struct_141300420_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300420_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300420_p) == 0x28, "Struct_141300420_p layout");
}

extern "C" unsigned long long bnet_StringLength(const char*);  // 14128eb90
extern "C" void FixedString_Append_008e0(void*, const char*, unsigned long long);  // 1413008e0

extern "C" void* sub_141300420(void* self /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    Struct_141300420_p* p = (Struct_141300420_p*)self;
    try {
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->unk20 = 0;
        _ReadWriteBarrier();
        p->unk08 = p->unk00;
        const char* s;
        unsigned long long n;
        if (flag) {
            n = bnet_StringLength("true");
            s = "true";
        } else {
            n = bnet_StringLength("false");
            s = "false";
        }
        FixedString_Append_008e0(self, s, n);
    } catch (...) {
        throw;
    }
    return self;
}
