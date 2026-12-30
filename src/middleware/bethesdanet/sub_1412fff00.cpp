#include "global_names.h"
// name: JsonText::FromNull  // src: GUESS (confidence: high) (zero-init 0x21-byte object, set +8 = +0, call bnet::StringLength("null") and FixedString::Append(this,"null",len); return this)
// sub_1412fff00: zero-init 0x21-byte object, set +8 = +0, call sub_14128eb90("null") and sub_1413008e0(this,"null",len); return this.

namespace {
// Struct_1412fff00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fff00_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fff00_a1) == 0x28, "Struct_1412fff00_a1 layout");
}
extern "C" char DAT_1419b67d0[];
extern "C" unsigned long long bnet_StringLength(const char*);  // 14128eb90
extern "C" void FixedString_Append_008e0(void*, const char*, unsigned long long);  // 1413008e0

extern "C" void* sub_1412fff00(Struct_1412fff00_a1* self /* src: GUESS (medium) */) {
    try {
        unsigned long long* p = (unsigned long long*)self;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        *(unsigned char*)&self->unk20 = 0;
        p[1] = *(volatile unsigned long long*)p;
        unsigned long long n = bnet_StringLength(str_null);
        FixedString_Append_008e0(self, str_null, n);
    } catch (...) {
        throw;
    }
    return self;
}
