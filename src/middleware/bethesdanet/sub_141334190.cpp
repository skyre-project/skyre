// name: FixedString::FixedString_141334190  // src: GUESS (confidence: high) (clears the string and appends the text)
// sub_141334190: construct 0x21-byte record at self (zero fields, [8]=[0]), call sub_1412f5c70(self, *src), return self.
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_141334190_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334190_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141334190_p) == 0x28, "Struct_141334190_p layout");
}

extern "C" void FixedString_Assign_OrWarn_f5c70(void* self, long long v);  // 1412f5c70

extern "C" void* sub_141334190(void* self, long long* src) {
    long long v = *src;
    Struct_141334190_p* p = (Struct_141334190_p*)self;
    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    _ReadWriteBarrier();
    p->unk08 = p->unk00;
    try {
        FixedString_Assign_OrWarn_f5c70(self, v);
    } catch (...) {
        throw;
    }
    return self;
}
