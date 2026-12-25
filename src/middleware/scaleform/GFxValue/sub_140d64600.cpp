// name: GFxSprite::PropagateFocusGroupMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.912; declared void GFxSprite::PropagateFocusGroupMask(unsigned int))
// sub_140d64600: for each entry in this->+0x128[0..n) with bit7 of +0x96 set, store a2 to +0xEE and vcall +0x260(a2).
#include "types/GFxSprite.h"

namespace {
// Struct_140d64600_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d64600_unk00 {
    unsigned char _pad_0[0x260];
    unsigned char unk260[0x8];  // 260  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d64600_unk00) == 0x268, "Struct_140d64600_unk00 layout");
}

namespace {
// Struct_140d64600_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64600_v7 {
    unsigned char _pad_0[0x96];
    unsigned char unk96;  // 96
};
static_assert(sizeof(Struct_140d64600_v7) == 0x97, "Struct_140d64600_v7 layout");
}

namespace {
// Struct_140d64600_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d64600_v6 {
    Struct_140d64600_unk00* unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned char unk96;  // 96
    unsigned char _pad_97[0x57];
    unsigned short unkEE;  // EE
};
static_assert(sizeof(Struct_140d64600_v6) == 0xF0, "Struct_140d64600_v6 layout");
}
extern "C" __int64 sub_140d64600(GFxSprite* a1, unsigned int a2) {
    unsigned long long n = a1->DisplayList_DisplayObjectArray_Size;
    __int64 result = 0;
    unsigned long long i = 0;
    if (n) {
        do {
            Struct_140d64600_v6* v6 = 0;
            Struct_140d64600_v7* v7 = (Struct_140d64600_v7*)((char**)a1->DisplayList_DisplayObjectArray)[i];
            unsigned char b = v7->unk96;
            unsigned char s = b >> 7;
            result = s;
            v6 = (Struct_140d64600_v6*)((s & 1) ? (char*)v7 : 0);
            if (v6) {
                v6->unkEE = a2;
                result = (*(__int64 (**)(void*, unsigned int))(v6->unk00)->unk260)(v6, a2);
            }
            ++i;
        } while (i < n);
    }
    return result;
}
