// name: BSTArray_FindInsertPlace_ByFloat  // src: GUESS (confidence: medium) (binary search over pairs by a float value; returns the place and whether it is there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409177f0: binary search over sorted (key,index) pairs comparing float values via sub_140148a60; sets *out_found on exact match
#include "types/Struct_1409177f0.h"
#include "array_element.h"

namespace {
// Struct_1409177f0_unk08_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1409177f0_unk08_el {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
}

namespace {
// Struct_1409177f0_unk00_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409177f0_unk00_el_2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409177f0_unk00_el_2) == 0x10, "Struct_1409177f0_unk00_el_2 layout");
}

namespace {
// Struct_1409177f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409177f0_unk00_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409177f0_unk00_el) == 0x10, "Struct_1409177f0_unk00_el layout");
}

namespace {
// Struct_1409177f0_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409177f0_v17 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1409177f0_v17) == 0x70, "Struct_1409177f0_v17 layout");
}

namespace {
// Struct_1409177f0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409177f0_v13 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409177f0_v13) == 0x18, "Struct_1409177f0_v13 layout");
}
extern "C" float EffectItem_GetCost(char* self, char* playerCharacter);  // 140148a60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1409177f0(Struct_1409177f0* sortedArray /* src: GUESS (medium) */, unsigned int* itemEffectPtr /* src: GUESS (medium) */, long long* itemRef /* src: GUESS (medium) */, unsigned char* out /* src: GUESS (medium) */) {
    unsigned int result = 0xFFFFFFFFu;
    *out = 0;
    unsigned int cnt = sortedArray->unk18;
    if (cnt == 0)
        return cnt;
    unsigned int lowIndex = 0;
    int highIndex = (int)cnt - 1;
    if (highIndex < 0)
        return lowIndex;
    while (result == 0xFFFFFFFFu) {
        char* unk08 = (char*)sortedArray->unk08;
        Struct_1409177f0_v13* itemSource = (Struct_1409177f0_v13*)*(char**)itemRef;
        unsigned int middleIndex = lowIndex + (unsigned int)((int)(highIndex - (int)lowIndex) >> 1);
        unsigned int unk10 = itemSource->unk10;
        unsigned int middleItem = ARRAY_ELEMENT(Struct_1409177f0_unk08_el, unk08, middleIndex)->unk00;
        char* middleMagicItem;
        if (middleItem >= unk10)
            middleMagicItem = nullptr;
        else
            middleMagicItem = (char*)(*(long long*)((Struct_1409177f0_unk00_el*)itemSource->unk00)[(long long)middleItem].unk00);
        char* middleEffect;
        if (middleMagicItem && (ARRAY_ELEMENT(Struct_1409177f0_unk08_el, unk08, middleIndex)->unk04 < ((Struct_1409177f0_v17*)middleMagicItem)->unk68)) {
            unsigned int idx = ARRAY_ELEMENT(Struct_1409177f0_unk08_el, unk08, middleIndex)->unk04;
            middleEffect = ((char**)(((Struct_1409177f0_v17*)middleMagicItem)->unk58))[(long long)idx];
        } else {
            middleEffect = 0;
        }
        char* insertedMagicItem;
        if (*itemEffectPtr >= unk10)
            insertedMagicItem = nullptr;
        else
            insertedMagicItem = (char*)(*(long long*)((Struct_1409177f0_unk00_el_2*)itemSource->unk00)[(long long)*itemEffectPtr].unk00);
        char* insertedEffect;
        if (insertedMagicItem && (itemEffectPtr[1] < ((Struct_1409177f0_v17*)insertedMagicItem)->unk68)) {
            insertedEffect = ((char**)(((Struct_1409177f0_v17*)insertedMagicItem)->unk58))[(long long)itemEffectPtr[1]];
        } else {
            insertedEffect = 0;
        }
        float effectiveCost = EffectItem_GetCost(insertedEffect, 0);
        float middleCost = EffectItem_GetCost(middleEffect, 0);
        if (effectiveCost > middleCost) {
            highIndex = (int)middleIndex - 1;
        } else if (middleCost <= effectiveCost) {
            result = middleIndex;
            *out = 1;
        } else {
            lowIndex = middleIndex + 1;
        }
        if ((int)lowIndex > highIndex) {
            if (result == 0xFFFFFFFFu)
                return lowIndex;
            return result;
        }
    }
    return result;
}
