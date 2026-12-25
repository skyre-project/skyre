// hkDataArrayNative: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataArrayNative.h
#include "types/hkDataArrayNative.h"
#include <stdint.h>
namespace {
// Struct_140c64da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c64da0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x4];
    int unk24;                          // 24
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c64da0_a1) == 0x30, "Struct_140c64da0_a1 layout");
}
namespace {
// Struct_140c65160_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c65160_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x4];
    int unk24;                          // 24
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c65160_a1) == 0x30, "Struct_140c65160_a1 layout");
}
namespace {
// Struct_140c65220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c65220_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x4];
    int unk24;                          // 24
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c65220_a1) == 0x30, "Struct_140c65220_a1 layout");
}
namespace {
// Struct_140c652c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c652c0_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x4];
    int unk24;  // 24
};
static_assert(sizeof(Struct_140c652c0_self) == 0x28, "Struct_140c652c0_self layout");
}

// sub_140c64da0  name: hkDataArrayNative::asInt  // src: LE_MAP (?asInt@hkDataArrayNative@@UBEHH@Z, matched by vtable slot 0x11 of hkDataArrayNative)
// sub_140c64da0: reads an integer element at index a2 from a typed buffer descriptor
int hkDataArrayNative::asInt_140c64da0(int a2) {
    SKD_FN(140c64da0);
    const Struct_140c64da0_a1* a1 = (const Struct_140c64da0_a1*)this;
    const char* p = (const char* const)a1->unk18 + (const int)a1->unk24 * a2;
    switch ((const int)a1->unk28) {
    case 1:
    case 2:
    case 3:
        return *(const signed char*)p;
    case 4:
        return *(const unsigned char*)p;
    case 5:
        return *(const int16_t*)p;
    case 6:
        return *(const uint16_t*)p;
    case 7:
    case 8:
    case 9:
    case 10:
    case 30:
        return *(const int32_t*)p;
    default:
        return 0;
    }
}

// sub_140c65160  name: hkDataArrayNative::asReal  // src: LE_MAP (?asReal@hkDataArrayNative@@UBEMH@Z, matched by vtable slot 0xd of hkDataArrayNative)
// sub_140c65160: reads a float element from a strided buffer (format 0xB = f32, 0x20 = top-16-bit f32)
float hkDataArrayNative::asReal_140c65160(int a2) {
    SKD_FN(140c65160);
    Struct_140c65160_a1* a1 = (Struct_140c65160_a1*)this;
    int type = a1->unk28;
    if (type == 0x0B) {
        int offset = a1->unk24 * a2;
        char* data = (char*)a1->unk18;
        return *(float*)(data + offset);
    }
    if (type == 0x20) {
        int offset = a1->unk24 * a2;
        char* data = (char*)a1->unk18;
        int bits = (int)*(int16_t*)(data + offset) << 16;
        return *(float*)&bits;
    }
    return 0.0f;
}

// sub_140c65220  name: hkDataArrayNative::asString  // src: LE_MAP (?asString@hkDataArrayNative@@UBEPBDH@Z, matched by vtable slot 0xb of hkDataArrayNative)
// sub_140c65220: strided element pointer lookup by type code (+0x28 == 0x1D or 0x21)
uint64_t hkDataArrayNative::asString_140c65220(int index /* src: GUESS (low) */) {
    SKD_FN(140c65220);
    const Struct_140c65220_a1* object /* src: GUESS (low) */ = (const Struct_140c65220_a1*)this;
    int type = object->unk28;
    if (type == 0x1D)
        return *(const uint64_t*)((const char* const)object->unk18 + (const int)object->unk24 * index);
    if (type == 0x21)
        return *(const uint64_t*)((const char* const)object->unk18 + (const int)object->unk24 * index) & ~1ULL;
    return 0;
}

// sub_140c652c0  name: hkDataArrayNative::asVec  // src: LE_MAP (?asVec@hkDataArrayNative@@UBEPBMH@Z, matched by vtable slot 0x9 of hkDataArrayNative)
// sub_140c652c0: returns base (+0x18) + index * stride (+0x24)
char* hkDataArrayNative::asVec_140c652c0(int index) {
    SKD_FN(140c652c0);
    Struct_140c652c0_self* self = (Struct_140c652c0_self*)this;
    return (char*)self->unk18 + self->unk24 * index;
}
