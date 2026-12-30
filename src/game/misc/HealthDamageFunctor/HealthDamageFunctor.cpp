// HealthDamageFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HealthDamageFunctor.h
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/Struct_1405bc3e0.h"
#include "types/Struct_1401488a0.h"
#include "types/HealthDamageFunctor.h"
#include "global_names.h"  // global names
struct Effect;
struct EffectSetting;

namespace {
// Struct_140803c50_scaleSource_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140803c50_scaleSource_2 {
    unsigned char _pad_0[0xE0];
    int secondActorValue;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140803c50_scaleSource_2) == 0xE4, "Struct_140803c50_scaleSource_2 layout");
}

namespace {
// Struct_140803c50_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140803c50_source {
    unsigned char _pad_0[0xE0];
    int secondActorValue;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140803c50_source) == 0xE4, "Struct_140803c50_source layout");
}

namespace {
// Struct_140803c50_scaleSource: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140803c50_scaleSource {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x50];
    float unkBC;  // BC
    unsigned char _pad_C0[0x4];
    int unkC4;  // C4
    unsigned char _pad_C8[0x18];
    int unkE0;  // E0
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_140803c50_scaleSource) == 0xE8, "Struct_140803c50_scaleSource layout");
}
extern "C" unsigned char EffectItem_IsHostile(Effect* a);  // 1401489c0
extern "C" void EffectSetting_IsTrue_Conditions(EffectSetting*, void*, void*);  // 14014b890
extern "C" float EffectItem_GetMagnitude(void* a);  // 1401488a0
typedef unsigned char (*Fn3_14014b890)(char*, char*, char*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];

// sub_140803c50  name: HealthDamageFunctor::operator()  // src: LE_MAP (??RHealthDamageFunctor@@UAE?AW4ForEachResult@BSContainer@@PAVEffectItem@@@Z, matched by vtable slot 0x1 of HealthDamageFunctor)
int HealthDamageFunctor::operator()(char* apItem /* name src: FO4_PDB */) {
    Effect* ctx = (Effect*)apItem;
    SKD_FN(140803c50);
    if (!EffectItem_IsHostile(ctx))
        return 1;
    EffectSetting* sourceForm = ctx->baseEffect;  // src: GUESS (low)
    // flag bit 4 at +0x68 gates the first accumulation
    if (((sourceForm->data).flags & 4u) == 0)
        return 1;
    if ((int32_t)(sourceForm->data).primaryAV == 0x18 &&
        ((Fn3_14014b890)EffectSetting_IsTrue_Conditions)((char*)sourceForm, (char*)this->target, (char*)this->caster)) {
        float damageAccum = *(float*)&this->index;  // src: GUESS (medium)
        *(float*)&this->index = EffectItem_GetMagnitude(ctx) + damageAccum;
    }
    Struct_140803c50_source* source = (Struct_140803c50_source*)ctx->baseEffect;  // src: GUESS (low)
    if (source->secondActorValue != 0x18 ||
        !((Fn3_14014b890)EffectSetting_IsTrue_Conditions)((char*)source, (char*)this->target, (char*)this->caster))
        return 1;
    EffectSetting* scaleSource = ctx->baseEffect;  // src: GUESS (low)
    float accum = *(float*)&this->index;  // src: GUESS (medium)
    float scale;  // src: GUESS (low)
    // -1 at +0xe0 means no scale value; contributes zero
    if ((((Struct_140803c50_scaleSource_2*)scaleSource)->secondActorValue) == -1)
        scale = 0.0f;
    else
        scale = (scaleSource->data).secondAVWeight;
    float delta = EffectItem_GetMagnitude(ctx);  // src: GUESS (medium)
    *(float*)&this->index = delta * scale + accum;
    return 1;
}

// sub_140804ca0  name: HealthDamageFunctor::~HealthDamageFunctor  // src: GUESS (confidence: medium) (scalar deleting dtor; writes vtable, frees 0x20-byte object when bit 0 set. The source comment names)
// MagicItemTraversalFunctor scalar deleting dtor: set vtable, conditionally free (size 0x20).
HealthDamageFunctor* HealthDamageFunctor::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140804ca0);
    // Write the vtable pointer first; the deleting dtor frees only when bit 0 is set.
    (*(void**)this) = MagicItemTraversalFunctor_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
