// name: InventoryEntryData::GetSoulLevel  // src: GUESS (confidence: medium) (asks the first extra list, then the form's byte at +0x108)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140228bc0: resolve id via a1[1]->ptr chain with sub_14028ef80 fallback to *a1 byte at +0x108
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"

namespace {
// Struct_140228bc0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140228bc0_v7 {
    unsigned char _pad_0[0x108];
    unsigned char containedSoul;  // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_140228bc0_v7) == 0x109, "Struct_140228bc0_v7 layout");
}

namespace {
// Struct_140228bc0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140228bc0_v1 {
    void* firstList;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140228bc0_v1) == 0x8, "Struct_140228bc0_v1 layout");
}
extern "C" int ExtraDataList_GetSoul(void* self);  // 140164980
extern "C" int TESSoulGem_GetSoulLevelValue(unsigned int v);  // 14028ef80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140228bc0(InventoryEntryData* self) {
    Struct_140228bc0_v1* extraLists = (Struct_140228bc0_v1*)self->extraLists;
    unsigned int soulLevel = 0xFFFFFFFF;
    unsigned int result;
    if (!extraLists)
        goto fallback;
    {
        void* unk00 = extraLists->firstList;
        if (!unk00)
            goto fallback;
        if (!ExtraDataList_GetSoul(unk00))
            goto fallback;
        {
            unsigned int soul = ExtraDataList_GetSoul(unk00);
            result = TESSoulGem_GetSoulLevelValue(soul);
            soulLevel = result;
            if (result == 0xFFFFFFFF)
                goto fallback;
            return result;
        }
    }
fallback: {
    TESBoundObject* object = self->object;
    if (object && object->formType == 0x34) {
        unsigned char unk108 = ((Struct_140228bc0_v7*)object)->containedSoul;
        if (unk108)
            return TESSoulGem_GetSoulLevelValue(unk108);
    }
    return soulLevel;
}
}
