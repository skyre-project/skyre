// name: JsonText::FromBool  // src: GUESS (confidence: high) (zero-init 0x21-byte string-like object, then assign "true"/"false" via FixedString::Append)
// sub_141300420: zero-init 0x21-byte string-like object, then assign "true"/"false" via sub_1413008e0.
#include <intrin.h>

namespace {
// Struct_141300420_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300420_p {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
    long long length;                    // 18  src: GUESS (medium)
    char inlineText;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300420_p) == 0x28, "Struct_141300420_p layout");
}

extern "C" unsigned long long bnet_StringLength(const char*);  // 14128eb90
extern "C" void FixedString_Append_008e0(void*, const char*, unsigned long long);  // 1413008e0

extern "C" void* sub_141300420(void* self /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    Struct_141300420_p* p = (Struct_141300420_p*)self;
    try {
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
        p->length = 0;
        p->inlineText = 0;
        _ReadWriteBarrier();
        p->end = p->begin;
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
