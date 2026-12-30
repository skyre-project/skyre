// name: EffectItem::Copy  // src: FO4_PDB (order: between 1401483b0 and 140148960; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 279, here 286)
// sub_140148530: copy node ptr, clamp/copy float+int fields with flag checks, copy subobject at +0x20
#include "types/EffectSetting.h"
#include "types/Effect.h"

namespace {
// Struct_140148530_n2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140148530_n2 {
    unsigned char _pad_0[0x68];
    unsigned int flags;                 // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140148530_n2) == 0x6C, "Struct_140148530_n2 layout");
}

namespace {
// Struct_140148530_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140148530_src {
    float magnitude;                        // 00  src: GUESS (low)
    int areaSize;                          // 04  src: GUESS (low)
    int durationTime;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* effectSetting;                // 10  // src: FO4_PDB (confidence: medium) (EffectItem::pEffectSetting)
    unsigned char _pad_18[0x8];
    unsigned char conditions[0x8];      // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (EffectItem::Conditions)
};
static_assert(sizeof(Struct_140148530_src) == 0x28, "Struct_140148530_src layout");
}
struct Node;
extern "C" __int64 EffectItem_RecalculateRawCost(void* p);  // 140148bf0
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void TESCondition_Copy(void* dst, void* src, char*);  // 1404a6ab0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140148530(Effect* self, __int64 srcEffect /* src: GUESS (low) */) {
    Effect* dst = self;  // src: GUESS (confidence: low) (read off the code: dst -> Effect)
    Struct_140148530_src* src = (Struct_140148530_src*)srcEffect;

    *(void**)&self->baseEffect = (void*)src->effectSetting;
    EffectItem_RecalculateRawCost(dst);

    Struct_140148530_n2* n2 = (Struct_140148530_n2*)src->effectSetting;
    float magnitude;
    if ((n2->flags & 0x400) != 0)
        magnitude = 0.0f;
    else
        magnitude = src->magnitude;

    EffectSetting* n1 = self->baseEffect;
    if (((*(clib::EffectSetting__EffectSettingData*)&n1->data).flags & 0x400) == 0 && !(magnitude < 0.0f)) {
        *(float*)dst = magnitude;
        EffectItem_RecalculateRawCost(dst);
        n2 = (Struct_140148530_n2*)src->effectSetting;
        n1 = self->baseEffect;
    }

    int durationTime = 0;
    int areaSize = 0;
    if ((n2->flags & 0x800) == 0)
        areaSize = src->areaSize;
    if (((*(clib::EffectSetting__EffectSettingData*)&n1->data).flags & 0x800) == 0 && areaSize >= 0) {
        *(int*)&dst->effectItem.area = areaSize;
        EffectItem_RecalculateRawCost(dst);
        n2 = (Struct_140148530_n2*)src->effectSetting;
        n1 = self->baseEffect;
    }

    if ((n2->flags & 0x200) == 0)
        durationTime = src->durationTime;
    if (((*(clib::EffectSetting__EffectSettingData*)&n1->data).flags & 0x200) == 0 && durationTime >= 0) {
        *(int*)&dst->effectItem.duration = durationTime;
        EffectItem_RecalculateRawCost(dst);
    }

    if ((char*)&src->conditions == nullptr) {
        char tmp[8];
        TESCondition_ctor(tmp);
        TESCondition_Copy((char*)&dst->conditions.head, tmp, 0);
        TESCondition_dtor((Node**)tmp);
    } else {
        TESCondition_Copy((char*)&dst->conditions.head, (char*)&src->conditions, 0);
    }

    return EffectItem_RecalculateRawCost(dst);
}
