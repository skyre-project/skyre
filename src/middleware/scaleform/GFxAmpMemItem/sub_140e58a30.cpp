// name: GFxAmpMemItem::operator*=  // src: SCALEFORM_SDK (similar code, object vote 0.942; declared GFxAmpMemItem & GFxAmpMemItem::operator*=(unsigned int))
// sub_140e58a30: scale dword at +0x18 by a2, recursively apply to child array at +0x30 (count +0x38); returns self.
#include "types/GFxAmpMemItem.h"

namespace {
// Struct_140e58a30_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e58a30_self_2 {
    unsigned char _pad_0[0x38];
    unsigned long long childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e58a30_self_2) == 0x40, "Struct_140e58a30_self_2 layout");
}

namespace {
// Struct_140e58a30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e58a30_self {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x14];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e58a30_self) == 0x40, "Struct_140e58a30_self layout");
}
extern "C" void* sub_140e58a30(GFxAmpMemItem* node /* src: GUESS (medium) */, unsigned int scale /* src: GUESS (medium) */);
extern "C" void* sub_140e58a30(GFxAmpMemItem* node /* src: GUESS (medium) */, unsigned int scale /* src: GUESS (medium) */) {
    GFxAmpMemItem* self = node;  // src: GUESS (medium)
    self->Value *= scale;
    unsigned long long childIndex = 0;  // src: GUESS (medium)
    if ((((Struct_140e58a30_self_2*)self)->childCount)) {
        do {
            sub_140e58a30((GFxAmpMemItem*)(((void**)(*(void**)&self->Children))[childIndex++]), scale);
        } while (childIndex < (((Struct_140e58a30_self_2*)self)->childCount));
    }
    return node;  // src: GUESS (low)
}
