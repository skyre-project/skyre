// name: GFxTextEditorKit::GlyphPos2TextPos  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.658; declared unsigned __int64 GFxTextEditorKit::GlyphPos2TextPos(unsigned __int64))
// sub_140e52070: clamp/rebase a 64-bit offset through the object at a1+0x28 using sub_140e40870 helper calls.
#include "types/GFxTextEditorKit.h"

namespace {
// Struct_140e52070_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e52070_owner {
    unsigned char _pad_0[0x28];
    unsigned char text[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e52070_owner) == 0x30, "Struct_140e52070_owner layout");
}

namespace {
// Struct_140e52070_ownerA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e52070_ownerA {
    unsigned char _pad_0[0x28];
    unsigned char text[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long limit;           // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140e52070_ownerA) == 0x68, "Struct_140e52070_ownerA layout");
}

namespace {
// Struct_140e52070_ownerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e52070_ownerB {
    unsigned char _pad_0[0x28];
    unsigned char text[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long textPosition;           // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e52070_ownerB) == 0x68, "Struct_140e52070_ownerB layout");
}

extern "C" unsigned long long GetWideStringLength_40870(void*);  // 140e40870

extern "C" unsigned long long sub_140e52070(GFxTextEditorKit* self /* src: GUESS (medium) */, unsigned long long offset /* src: GUESS (medium) */) {
    Struct_140e52070_owner* owner = ((Struct_140e52070_owner*)self->pComposStr);  // src: GUESS (medium)
    if (!owner)
        return offset;  // src: GUESS (low)
    if (!GetWideStringLength_40870(&owner->text))
        return offset;  // src: GUESS (low)
    Struct_140e52070_ownerA* ownerA = ((Struct_140e52070_ownerA*)self->pComposStr);  // src: GUESS (medium)
    unsigned long long limit = ownerA->limit;  // src: GUESS (low)
    if (offset <= limit)
        return offset;  // src: GUESS (low)
    unsigned long long upper = GetWideStringLength_40870(&ownerA->text) + limit;  // src: GUESS (low)
    Struct_140e52070_ownerB* ownerB = ((Struct_140e52070_ownerB*)self->pComposStr);  // src: GUESS (medium)
    if (offset >= upper) {
        offset -= GetWideStringLength_40870(&ownerB->text);  // src: GUESS (low)
        return offset;  // src: GUESS (low)
    }
    return ownerB->textPosition;
}
