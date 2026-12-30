// name: GFxFontData::GetKerningAdjustment  // src: SCALEFORM_SDK (slot 9 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e1af10 -- looks up the (u16 a2, u16 a3) key in the scatter table at +0x68 and returns its float value,
// 0 when the table, the key or its chain is absent. Table: +8 mask; entries of 0x18 bytes from +0x10:
// {next (-2 empty, -1 end), bucket, u16 k1, u16 k2, float value}.
#include "types/GFxFontData.h"

namespace {
// Struct_140e1af10_t_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1af10_t_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e1af10_t_2) == 0x18, "Struct_140e1af10_t_2 layout");
}

namespace {
// Struct_140e1af10_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1af10_t {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e1af10_t) == 0x10, "Struct_140e1af10_t layout");
}

namespace {
// Struct_140e1af10_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1af10_e {
    long long unk00;                    // 00
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    float unk14;                        // 14
};
static_assert(sizeof(Struct_140e1af10_e) == 0x18, "Struct_140e1af10_e layout");
}
extern "C" float sub_140e1af10(GFxFontData* self, unsigned leftChar /* src: GUESS (medium) */, unsigned rightChar /* src: GUESS (medium) */) {
    Struct_140e1af10_t* t = (Struct_140e1af10_t*)self->KerningPairs;
    if (!t) return 0.0f;
    unsigned short k1 = leftChar, k2 = rightChar;
    const unsigned long long K = 0x1003f;
    unsigned long long h = ((unsigned long long)(k2 >> 8) * K + (k2 & 0xff)) * K + (k1 >> 8);
    h = h * K + 0xb8908ffcb768f005ULL + (k1 & 0xff);
    unsigned long long b = h & t->unk08;
    Struct_140e1af10_e* e = &((Struct_140e1af10_e*)(((Struct_140e1af10_t_2*)t)->unk10))[b];
    if (e->unk00 == -2) return 0.0f;
    if (e->unk08 != b) return 0.0f;
    long long i = b;
    for (;;) {
        e = &((Struct_140e1af10_e*)(((Struct_140e1af10_t_2*)t)->unk10))[i];
        if (e->unk08 == b && e->unk10 == k1 &&
            e->unk12 == k2)
            break;
        i = e->unk00;
        if (i == -1) return 0.0f;
    }
    if (i < 0) return 0.0f;
    return e->unk14;
}
