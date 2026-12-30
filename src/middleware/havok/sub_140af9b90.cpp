// name: hkbHandIkDriver::hkbHandIkDriver  // src: EXE (constructor, RTTI: sets the vtable of hkbHandIkDriver and the reference count)
// sub_140af9b90: hkbHandIkDriver constructor
#include <stdint.h>

namespace {
// Struct_140af9b90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af9b90_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140af9b90_p) == 0x28, "Struct_140af9b90_p layout");
}

extern "C" char vtbl_1419e3f78[];

extern "C" void* sub_140af9b90(void* self /* src: GUESS (high) */) {
    Struct_140af9b90_p* p = (Struct_140af9b90_p*)self;
    p->unk08 = 0x1FFFF;
    *(void**)p = vtbl_1419e3f78;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk1C = 0x80000000u;
    p->unk20 = 0;
    return self;
}
