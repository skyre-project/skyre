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
    unsigned char flags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d64600_v7) == 0x97, "Struct_140d64600_v7 layout");
}

namespace {
// Struct_140d64600_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d64600_v6 {
    Struct_140d64600_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8E];
    unsigned char flags;  // 96  src: GUESS (medium)
    unsigned char _pad_97[0x57];
    unsigned short maskBits;  // EE  src: GUESS (low)
};
static_assert(sizeof(Struct_140d64600_v6) == 0xF0, "Struct_140d64600_v6 layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140d64600(GFxSprite* sprite /* src: GUESS (low) */, unsigned int maskBits /* src: GUESS (low) */) {
    unsigned long long n = sprite->DisplayList_DisplayObjectArray_Size;
    __int64 result = 0;
    unsigned long long i = 0;
    if (n) {
        do {
            Struct_140d64600_v6* eligibleChild = 0;
            Struct_140d64600_v7* childEntry = (Struct_140d64600_v7*)((char**)sprite->DisplayList_DisplayObjectArray)[i];
            unsigned char b = childEntry->flags;
            unsigned char s = b >> 7;
            result = s;
            eligibleChild = (Struct_140d64600_v6*)((s & 1) ? (char*)childEntry : 0);
            if (eligibleChild) {
                eligibleChild->maskBits = maskBits;
                result = (*(__int64 (**)(void*, unsigned int))(eligibleChild->vtbl)->unk260)(eligibleChild, maskBits);
            }
            ++i;
        } while (i < n);
    }
    return result;
}
