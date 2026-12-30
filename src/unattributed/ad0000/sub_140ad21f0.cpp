// name: hkbFootIkDriver::hkbFootIkDriver  // src: LE_MAP (??0hkbFootIkDriver@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 4.5 above the next one)
// sub_140ad21f0: hkbFootIkDriver constructor
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad21f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad21f0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x10];          // 30
    unsigned long long unk40;           // 40
    unsigned short unk48;               // 48
    unsigned char unk4A;                // 4A
    unsigned char _pad_4B[0x1];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_140ad21f0_obj) == 0x50, "Struct_140ad21f0_obj layout");
}

extern "C" char vtbl_1419c0f18[];
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419ba810;

extern "C" void* sub_140ad21f0(void* self /* src: GUESS (high) */) {
    Struct_140ad21f0_obj* obj = (Struct_140ad21f0_obj*)self;  // src: GUESS (medium)
    // Zero the fields and install the vtable pointer at offset 0.
    obj->unk08 = 0x1FFFF;
    obj->vtbl = vtbl_1419c0f18;
    obj->unk10 = 0;
    obj->unk18 = 0;
    obj->unk1C = 0x80000000;
    *reinterpret_cast<__m128*>((char*)&obj->unk20) = kVec4_Zero_copy2;
    *reinterpret_cast<__m128*>((char*)&obj->unk30) = kVec4_0_0_0_1_copy3;
    obj->unk40 = 0;
    obj->unk48 = 0;
    obj->unk4A = 0;
    obj->unk4C = 0;
    return self;  // src: GUESS (low)
}
