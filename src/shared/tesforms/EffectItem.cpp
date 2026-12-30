// EffectItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EffectItem.h
#include "types/EffectItem.h"
#include <stdint.h>
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_g_EffectItem_GetScript_data_el.h"
#include "types/Struct_1405d30d0.h"
#include "types/Struct_1405d4bc0.h"
namespace {
struct Inner {
    char pad00[0x68];
    uint32_t flags68;
};

struct Obj {
    char pad00[0x08];
    uint32_t val08;
    uint32_t pad0C;
    Inner* inner10;
};

__forceinline bool test_bit9(uint32_t v) {
    return ((v >> 9) & 1) != 0;
}
}
namespace {
// Struct_1401488a0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401488a0_a1 {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1401488a0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401488a0_sub {
    unsigned char _pad_0[0x68];
    unsigned int flags;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1401488a0_sub) == 0x70, "Struct_1401488a0_sub layout");
}
extern "C" char DAT_142076030[];
extern "C" int EffectItem_GetDuration(void* obj /* src: GUESS (low) */);  // 140148960
extern "C" void TESCondition_InitItem();  // 1404a6940

// sub_140148960  name: EffectItem::GetDuration  // src: FO4_PDB (EffectItem::GetDuration, Diaphora partial match (Local affinity, ratio 0.911), agrees with candidate rank 1)
// Returns the uint32 field at +0x08 unless bit 9 of the flags at (*(+0x10))+0x68 is set.
uint32_t EffectItem::GetDuration() {
    SKD_FN(140148960);
    const Obj* self = (const Obj*)this;
    if (test_bit9(self->inner10->flags68))
        return 0;
    return self->val08;
}

// sub_1401488a0  name: EffectItem::GetMagnitude  // src: FO4_PDB (order: between 1401483b0 and 140148960; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns 0.0f if bit 10 at *(this+0x10)+0x68 is set, else *(float*)this.
float EffectItem::GetMagnitude() {
    SKD_FN(1401488a0);
    const void* item = (const void*)this;
    const Struct_1401488a0_sub* sub = (Struct_1401488a0_sub*)((Struct_1401488a0_a1*)item)->baseEffect;
    uint32_t flags = sub->flags;
    if ((uint8_t)(flags >> 10) & 1)
        return 0.0f;
    return *(const float*)item;
}

// sub_140148900  name: EffectItem::GetArea  // src: FO4_PDB (order: between 1401483b0 and 140148960; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 22, here 22)
// sub_140148900: returns *(unsigned*)(self + 4) unless flag bit 11 is set on *(self + 0x10) + 0x68.
unsigned int EffectItem::GetArea() {
    SKD_FN(140148900);
    const Effect* self = (const Effect*)this;
    const EffectSetting* p = self->baseEffect;
    unsigned int flags = (*(clib::EffectSetting__EffectSettingData*)&p->data).flags;
    if ((unsigned char)(flags >> 11) & 1)
        return 0;
    return self->effectItem.area;
}

// sub_140148a20  name: EffectItem::GetScript  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; EffectItem::GetScript: gives the associated form of a script effect if it is a script (0x13); HasScript and ScriptEffect::Instantiate call it)
char* EffectItem::GetScript() {
    SKD_FN(140148a20);
    Effect* self /* src: GUESS (medium) */ = (Effect*)this;
    EffectSetting* owner = self->baseEffect;  // src: GUESS (low)
    s64 entryIndex = (int)(owner->data).archetype;  // src: GUESS (low) [retyped entryIndex -> s64: GUESS (confidence: low), read off the code]
    // table entry must be type 0x13 before the target is considered
    if (((Struct_g_EffectItem_GetScript_data_el*)g_EffectItem_GetScript_data)[entryIndex].unk00 == 0x13) {
        TESForm* target = (owner->data).associatedForm;  // src: GUESS (low)
        if (target && target->formType == 0x13) return ((char*)target);
    }
    return 0;
}

// sub_1405d4bc0  name: EffectItem::GetFullDuration  // src: FO4_PDB (EffectItem::GetFullDuration, confidence: medium; stands at the same place in 1 paired function; 0 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
// sub_1405d4bc0: returns float(sub_140148960(a1)) + (flags-gated float at a1->+0x10 fields)
float EffectItem::GetFullDuration() {
    SKD_FN(1405d4bc0);
    Struct_1405d30d0* self /* src: GUESS (medium) */ = (Struct_1405d30d0*)this;
    Struct_1405d4bc0* owner = (Struct_1405d4bc0*)self->effectSetting;  // src: GUESS (medium) (pointer read from self+0x10)
    float value;  // src: GUESS (medium) (float at owner+0xB8, gated by flags)
    // flags at owner+0x68 with mask 0x600 suppress the value
    if (owner->unk68 & 0x600)
        value = 0.0f;
    else
        value = owner->unkB8;
    return (float)EffectItem_GetDuration(self) + value;
}

// sub_140148660  name: EffectItem::InitItem  // src: FO4_PDB (EffectItem::InitItem; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned int EffectItem::InitItem(char* b) {
    SKD_FN(140148660);
    char* a = (char*)this;
    unsigned int flagWord = *(unsigned int*)(b + 0x10);
    if (((unsigned char)((unsigned int)(flagWord >> 3)) & 0x1u) != 0) {
        return (unsigned int)(flagWord >> 3);
    }
    if ((unsigned long long)(unsigned long long)((a + 0x20)) != 0) {
        return ((unsigned int (*)(char*))TESCondition_InitItem)((a + 0x20));
    }
    return (unsigned int)(flagWord >> 3);
}
