// SpellItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpellItem.h
#include "types/BGSEquipSlot.h"
#include "slot_call.h"
#include "types/EffectSetting.h"
#include "types/Struct_140155440.h"
#include "types/BGSEquipType.h"
#include "types/SpellItem.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stdint.h>
#include "types/MagicItem.h"
#include "types/Actor.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/TESFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_g_EffectSetting_InitItemImpl_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_EffectSetting_InitItemImpl_data_el_2 {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140155640_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140155640_p {
    unsigned char _pad_0[0x10];
    long long baseEffect;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140155640_p_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140155640_p_b {
    unsigned char _pad_0[0x10];
    long long baseEffect;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140155640_p_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140155640_p_c {
    unsigned char _pad_0[0x10];
    long long baseEffect;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140155640_p_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140155640_p_d {
    unsigned char _pad_0[0x10];
    long long baseEffect;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140155640_x: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140155640_x {
    unsigned char _pad_0[0x10];
    long long baseEffect;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140155440_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140155440_unk10 {
    unsigned char _pad_0[0x78];
    unsigned int associatedSkill;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140155440_unk10) == 0x7C, "Struct_140155440_unk10 layout");
}

namespace {
// Struct_140155640_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140155640_obj {
    unsigned char _pad_0[0x6B];
    unsigned char flags;  // 6B  src: GUESS (low)
    unsigned char _pad_6C[0x44];
    float chargeTime;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140155640_obj) == 0xB4, "Struct_140155640_obj layout");
}

namespace {
// Struct_140155540_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140155540_record {
    unsigned char _pad_0[0x10];
    char* recordData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140155540_record) == 0x18, "Struct_140155540_record layout");
}

namespace {
// Struct_140155640_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140155640_base {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140155640_base) == 0x18, "Struct_140155640_base layout");
}

namespace {
// Struct_140155360_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140155360_dataPtr {
    unsigned char _pad_0[0x4];
    unsigned int flags;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140155360_dataPtr) == 0x8, "Struct_140155360_dataPtr layout");
}

namespace {
// Struct_140155540_recordData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140155540_recordData {
    unsigned char _pad_0[0x78];
    unsigned int unk78;  // 78
    unsigned char _pad_7C[0x44];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x3C];
    float unk100;  // 100
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_140155540_recordData) == 0x108, "Struct_140155540_recordData layout");
}

namespace {
// Struct_140155540_skillData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140155540_skillData {
    Struct_140155540_record* effect;    // 00  // src: FO4_PDB (confidence: medium) (MagicItem::SkillUsageData::pEffect)
    unsigned int skillType;                 // 08  src: GUESS (low)
    float skillUseAmount;                        // 0C  src: GUESS (medium)
    unsigned char hasSkillUse;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140155540_skillData) == 0x18, "Struct_140155540_skillData layout");
}
extern "C" void MagicItem_ctor(char* a);  // 14014fff0
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" char* BGSMenuDisplayObject_ctor(char* a);  // 1401d8f40
extern "C" void TESDescription_ctor(char* a);  // 1401e1200
extern "C" char DAT_1417e5a08[];
extern "C" char DAT_1417e5d98[];
extern "C" char DAT_1417e5dd0[];
extern "C" char DAT_1417e5e08[];
extern "C" char DAT_1417e5e40[];
extern "C" char DAT_1417e5e70[];
namespace {
template <unsigned Off>
inline void* vcall_p(void* o) { return ((void* (*)(void*))((*(void***)o)[Off / 8]))(o); }
template <unsigned Off>
inline int vcall_i(void* o) { return ((int (*)(void*))((*(void***)o)[Off / 8]))(o); }
}
extern "C" void MagicItem_SetDelivery();  // 1401501b0
extern "C" float MagicFormulas_AdjustMagicSpellCost(void* o, float x, int n);  // 140421dc0
extern "C" float ActorValueOwner_GetClampedActorValue(char* self, int idx);  // 140447180
extern "C" float EffectItem_GetCost(char* effect /* src: GUESS (medium) */, char* context /* src: GUESS (low) */);  // 140148a60
extern "C" char DAT_142076028[];
extern "C" void TESDescription_LoadDescriptionData(void* dst, TESFile* s);  // 1401e12f0
extern "C" char DAT_1417df548[];
extern "C" void BaseFormComponent_dtor_d8f60(void** a);  // 1401d8f60
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140154d30  name: SpellItem::GetFixedCastDuration  // src: COMMONLIB (vtable slot 0x59: float GetFixedCastDuration() const override)
// sub_140154d30: if this->vfunc_0x2a8() == 2 return float at +0xd8, else 0.0f
float SpellItem::GetFixedCastDuration() {
    SKD_FN(140154d30);
    if (((int (*)(void*))(*(const SpellItem_vtbl**)this)->GetCastingType)(this) != 2)
        return 0.0f;
    return this->data.castDuration;
}

// sub_140154fe0  name: SpellItem::SpellItem  // src: FO4_PDB (SpellItem::SpellItem, name bridge: our GUESS name, sim 0.78, call graph consistent)
// sub_140154fe0: SpellItem-style constructor (base ctor, member ctors, vtable stores, field init, virtual call on +0x90 member).
long long SpellItem::Construct() {
    SKD_FN(140154fe0);
    MagicItem_ctor((char*)this);  // base ctor: SpellItem::SpellItem
    BGSEquipType_ctor((char*)&static_cast<BGSEquipType&>(*this));  // member ctor, equip type sub-object
    BGSMenuDisplayObject_ctor((char*)&static_cast<BGSMenuDisplayObject&>(*this));  // member ctor, menu display sub-object
    TESDescription_ctor((char*)&static_cast<TESDescription&>(*this));  // TESDescription::TESDescription
    (*(void**)this) = SpellItem_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = SpellItem_vftable_TESFullName;
    *(void**)&static_cast<BGSKeywordForm&>(*this) = SpellItem_vftable_BGSKeywordForm;
    *(void**)&static_cast<BGSEquipType&>(*this) = SpellItem_vftable_BGSEquipType;
    *(void**)&static_cast<BGSMenuDisplayObject&>(*this) = SpellItem_vftable_BGSMenuDisplayObject;
    *(void**)&static_cast<TESDescription&>(*this) = SpellItem_vftable_TESDescription;
    this->data.costOverride = -1;
    this->formType = 0x16;
    this->data.costOverride = -1;
    *(unsigned long long*)&this->data.flags = 0;
    *(int*)&this->data.chargeTime = 0;
    this->data.castingType = 3;
    *(unsigned long long*)&this->data.delivery = 5;
    *(int*)&this->data.range = 0;
    this->data.castingPerk = nullptr;
    MagicItem_InitializeData();
    char* vt = *(char**)&static_cast<BGSEquipType&>(*this);
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x15);  // src: GUESS (low) object fetched by index 0x15
    ((void (*)(void*, void*))((const BGSEquipType_vtbl*)vt)->SetEquipSlot)(&static_cast<BGSEquipType&>(*this), form);
    return ((long long)this);
}

// sub_1401551d0  name: SpellItem::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1401551d0: initialise fields at +0xC0..+0xE0, call nullsub, then tail-dispatch vfunc+0x28 on sub-object +0x90.
void SpellItem::InitializeData() {
    SKD_FN(1401551d0);
    this->data.costOverride = -1;
    *(long long*)&this->data.flags = 0;
    *(int*)&this->data.chargeTime = 0;
    *(int*)&this->data.range = 0;
    this->data.castingPerk = nullptr;
    this->data.castingType = 3;
    *(long long*)&this->data.delivery = 5;
    MagicItem_InitializeData();
    // vtable pointer of the BGSEquipType sub-object at +0x90; kept as char* so +0x28 stays a byte offset
    char* equipTypeVtbl = (char*)(*(void**)&static_cast<BGSEquipType&>(*this));  // src: GUESS (medium)
    // form looked up by index 0x15, passed to the sub-object's virtual call
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x15);  // src: GUESS (medium)
    return (void)(((long long (*)(void*, void*))((const BGSEquipType_vtbl*)equipTypeVtbl)->SetEquipSlot)(&static_cast<BGSEquipType&>(*this), form));
}

// sub_140155360  name: SpellItem::IgnoresResistance  // src: COMMONLIB (vtable slot 0x5b: bool IgnoresResistance() const override)
// sub_140155360 (SkyrimSE.exe 1.7.104.0): vtbl slot 0x6C (GetData1)(self) -> field bit test
unsigned int SpellItem::IgnoresResistance_140155360() {
    SKD_FN(140155360);
    Struct_140155360_dataPtr* dataPtr = (Struct_140155360_dataPtr*)this->GetData1();  // src: GUESS (low)
    return (unsigned int)(unsigned char)((dataPtr->flags >> 0x14) & 1);
}

// sub_140155380  name: SpellItem::IgnoreLOS  // src: COMMONLIB (vtable slot 0x5c: bool IgnoreLOS() const override)
// sub_140155380 (SkyrimSE.exe 1.7.104.0): vcall[0x360](self) -> field bit test
unsigned int SpellItem::IgnoreLOS_140155380() {
    SKD_FN(140155380);
    // vtbl slot 0x6C (GetData1) returns the object whose flags are tested
    Struct_140155360_dataPtr* dataPtr = (Struct_140155360_dataPtr*)this->GetData1();  // src: GUESS (low)
    return (unsigned int)(unsigned char)((dataPtr->flags >> 0x13) & 1);
}

// sub_1401553a0  name: SpellItem::GetNoAbsorb  // src: COMMONLIB (vtable slot 0x5e: bool GetNoAbsorb() const override)
// sub_1401553a0 (SkyrimSE.exe 1.7.104.0): vcall[0x360](self) -> field bit test
unsigned int SpellItem::GetNoAbsorb_1401553a0() {
    SKD_FN(1401553a0);
    // GetData1 returns the data block; the no-absorb flag is bit 21 of the dword at +4
    Struct_140155360_dataPtr* dataBlock = (Struct_140155360_dataPtr*)this->GetData1();  // src: GUESS (low)
    return (unsigned int)(unsigned char)((dataBlock->flags >> 0x15) & 1);
}

// sub_1401553c0  name: SpellItem::GetNoDualCastModifications  // src: COMMONLIB (vtable slot 0x5f: bool GetNoDualCastModifications() const override)
// sub_1401553c0 (SkyrimSE.exe 1.7.104.0): vcall[0x360](self) -> field bit test
unsigned int SpellItem::GetNoDualCastModifications_1401553c0() {
    SKD_FN(1401553c0);
    Struct_140155360_dataPtr* flagsBlock = (Struct_140155360_dataPtr*)CallSlot<void*>(&SpellItem_vtbl::GetData1, this);  // src: GUESS (low) (object returned by vcall, holds a flags dword at +4); class: GUESS (confidence: medium) (read, not recorded)
    return (unsigned int)(unsigned char)((flagsBlock->flags >> 0x17) & 1);
}

// sub_140155400  name: SpellItem::SetDelivery  // src: COMMONLIB (vtable slot 0x56: void SetDelivery(MagicSystem::Delivery a_type) override)
// sub_140155400: if vfunc+0x2C0(self) returns true, store v at self+0xD4 and call sub_1401501b0(self, v)
void SpellItem::SetDelivery(int aeDelivery /* name src: FO4_PDB */) {
    SKD_FN(140155400);
    if (((unsigned char (*)(void*))(*(const SpellItem_vtbl**)this)->IsValidDelivery)(this)) {
        *(int*)((char*)this + 0xD4) = aeDelivery;
        ((void (*)(void*, int))MagicItem_SetDelivery)(this, aeDelivery);
    }
}

// sub_140155440  name: SpellItem::GetAssociatedSkill  // src: COMMONLIB (vtable slot 0x66: ActorValue GetAssociatedSkill() const override)
unsigned SpellItem::GetAssociatedSkill() {
    SKD_FN(140155440);
    // spell type lives in the Data block (0xC8 is inside data[]); no member available
    int spellType = this->data.spellType;  // src: GUESS (low)
    if ((((unsigned)(spellType - 2)) & 0xFFFFFFF6u) != 0 || spellType == 10) {
        // costliest effect, then its associated actor value
        Struct_140155440* costliestEffect = (Struct_140155440*)this->GetCostliestEffectItem(5, 0);  // src: GUESS (medium)
        if (costliestEffect)
            return ((Struct_140155440_unk10*)costliestEffect->unk10)->associatedSkill;
    }
    return 0xFFFFFFFFu;
}

// sub_1401554c0  name: SpellItem::AdjustCost  // src: COMMONLIB (vtable slot 0x63: void AdjustCost(float& a_cost, Actor* a_actor) const override)
// sub_1401554c0: if obj && vtbl[0x330]()-6 <= 0x11, update *out via sub_140447180/sub_140421dc0 on obj+0xB8.
void SpellItem::AdjustCost(void* arfCost /* name src: FO4_PDB */, Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1401554c0);
    float* cost = (float*)arfCost;
    if (!apActor)
        return;
    // vtbl slot 0x66 (offset 0x330) is typed void* in the header, so it is cast to a callable pointer here
    unsigned int skill = this->GetAssociatedSkill();  // src: GUESS (medium)
    if (skill - 6 <= 0x11) {
        unsigned int idx = this->GetAssociatedSkill();  // src: GUESS (medium)
        float skillValue = ActorValueOwner_GetClampedActorValue((char*)&static_cast<ActorValueOwner&>(*apActor), idx);  // src: GUESS (low)
        float x = *cost;  // src: GUESS (low)
        int n = skillValue;  // src: GUESS (low)
        *cost = MagicFormulas_AdjustMagicSpellCost(&static_cast<ActorValueOwner&>(*apActor), x, n);
    }
}

// sub_140155540  name: SpellItem::GetSkillUsageData  // src: COMMONLIB (vtable slot 0x60: bool GetSkillUsageData(SkillUsageData& a_data) const override)
// sub_140155540: validate actor state, lazily allocate a2 record, clamp float by vfunc, fill fields; returns bool.
bool SpellItem::GetSkillUsageData(void* arData /* name src: FO4_PDB */) {
    SKD_FN(140155540);
    Struct_140155540_skillData* skillData = (Struct_140155540_skillData*)arData;
    int state = this->data.spellType;  // src: GUESS (low) no header member at 0xC8
    if (((unsigned)(state - 2) & 0xFFFFFFF6u) == 0 && state != 0xA)
        return false;
    Struct_140155540_record* record = skillData->effect;  // src: GUESS (medium) cached record pointer
    if (!record) {
        record = (Struct_140155540_record*)this->GetCostliestEffectItem(5, 0);
        skillData->effect = record;
        if (!record)
            return false;
    }
    EffectSetting* recordData = (EffectSetting*)record->recordData;  // src: GUESS (low)
    float magnitude = EffectItem_GetCost((char*)record, 0);  // src: GUESS (low)
    if (!this->IsAutoCalc()) {
        // non-auto-calc items cap the magnitude at the vfunc value
        float maxValue = *(int*)(this->GetData1());  // src: GUESS (low)
        if (magnitude >= maxValue)
            magnitude = maxValue;
    }
    skillData->skillUseAmount = magnitude * recordData->data.skillUsageMult;
    unsigned skillType = recordData->data.associatedSkill;  // src: GUESS (low)
    skillData->skillType = skillType;
    unsigned tableIndex = recordData->data.archetype;  // src: GUESS (low)
    skillData->hasSkillUse = (*(unsigned*)&((Struct_g_EffectSetting_InitItemImpl_data_el_2*)g_EffectSetting_InitItemImpl_data)[(size_t)(tableIndex * 3)].unk00 >> 7) & 1;
    return (skillType - 6) <= 0x11;
}

// sub_140155640  name: SpellItem::GetChargeTime  // src: COMMONLIB (vtable slot 0x64: float GetChargeTime() const override)
// sub_140155640 -- return the largest "level"-ish float (obj+0xb0) across a list of
// child nodes, skipping nodes whose obj+0x6b bit0 is set. Gated by a virtual predicate
// (vtable+0x1f0); when it returns false the cached value at self+0xcc is returned as-is.
// Main scan is unrolled by four with a remainder tail loop.
float SpellItem::GetChargeTime() {
    SKD_FN(140155640);
    float best = this->data.chargeTime;  // src: GUESS (medium) cached value in data[]

    // vtbl slot 0x1F0 / 8 = 0x3E = IsAutoCalc; the gate is the auto-calc predicate
    char ok = this->IsAutoCalc();  // src: GUESS (medium) predicate result
    if (ok != 0) {
        unsigned count = this->effects.size;  // src: GUESS (medium) effect count
        unsigned done = 0;  // src: GUESS (medium) entries handled by the unrolled loop
        best = 0.0f;

        Struct_140155640_base* base = (Struct_140155640_base*)this->effects.data;  // src: GUESS (medium) effects array

        if (count >= 4) {
            long long* p = &base->unk10;  // &base[2]  // src: GUESS (low) scan cursor
            unsigned groups = ((count - 4) >> 2) + 1;  // src: GUESS (medium) unrolled iteration count
            done = groups * 4;
            do {
                float f;
                Struct_140155640_obj* obj;  // src: GUESS (medium) child object

                obj = (Struct_140155640_obj*)((Struct_140155640_p*)(p[-2]))->baseEffect;
                if ((obj->flags & 1) == 0) {
                    f = obj->chargeTime;
                    best = (best < f) ? f : best;
                }

                obj = (Struct_140155640_obj*)((Struct_140155640_p_b*)(p[-1]))->baseEffect;
                if ((obj->flags & 1) == 0) {
                    f = obj->chargeTime;
                    best = (best < f) ? f : best;
                }

                obj = (Struct_140155640_obj*)((Struct_140155640_p_c*)p[0])->baseEffect;
                if ((obj->flags & 1) == 0) {
                    f = obj->chargeTime;
                    best = (best < f) ? f : best;
                }

                obj = (Struct_140155640_obj*)((Struct_140155640_p_d*)p[1])->baseEffect;
                if ((obj->flags & 1) == 0) {
                    f = obj->chargeTime;
                    best = (best < f) ? f : best;
                }

                p += 4;
                --groups;
            } while (groups != 0);
        }

        if (done < count) {
            unsigned rem = count - done;  // src: GUESS (low) remaining tail entries
            long long* p = (long long*)(&((unsigned long long*)base)[(unsigned long long)done]);  // src: GUESS (low) tail cursor
            do {
                Struct_140155640_obj* obj = (Struct_140155640_obj*)((Struct_140155640_x*)(*p))->baseEffect;  // src: GUESS (medium) child object
                if ((obj->flags & 1) == 0) {
                    float f = ((EffectSetting*)obj)->data.spellmakingChargeTime;
                    best = (best < f) ? f : best;
                }
                ++p;
                --rem;
            } while (rem != 0);
        }
    }

    return best;
}

// sub_140155790  name: SpellItem::IsTwoHanded  // src: COMMONLIB (vtable slot 0x67: bool IsTwoHanded() const override)
// Returns true if the object at this+0x90's vfunc[4] result is non-null and has flag bit 0 at +0x38.
bool SpellItem::IsTwoHanded() {
    SKD_FN(140155790);
    BGSEquipType* equipSubobject = (BGSEquipType*)&(*(void**)&static_cast<BGSEquipType&>(*this));  // src: GUESS (low)
    BGSEquipSlot* flagOwner = equipSubobject->GetEquipSlot();  // src: GUESS (medium)
    if (flagOwner && (*(char*)&flagOwner->flags & 1))
        return true;
    return false;
}

// sub_1401557e0  name: SpellItem::LoadMagicItemChunk  // src: COMMONLIB (vtable slot 0x6a: void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID) override)
// sub_1401557e0: subrecord chunk loader (MDOB, DESC, ETYP)
void SpellItem::LoadMagicItemChunk(TESFile* mod /* src: GUESS (high) */, unsigned int tag /* src: GUESS (high) */) {
    SKD_FN(1401557e0);
    if (tag == 0x424F444Du) {
        // MDOB: read a 4-byte value, byte-swap for big-endian files
        volatile unsigned int val = 0;  // src: GUESS (medium)
        mod->ReadData((void*)&val, 4);
        if (mod->isBigEndian) {
            val = _byteswap_ulong(val);
        }
        *(uint64_t*)&this->menuDispObject = val;
    } else if (tag == 0x43534544u) {
        // DESC: 0xB0 is the TESDescription sub-object of SpellItem
        ::TESDescription_LoadDescriptionData(this ? (&static_cast<TESDescription&>(*this)) : nullptr, mod);
    } else if (tag == 0x50595445u) {
        // ETYP: read a 4-byte value and pass it to the equip-type sub-object's virtual slot 5
        volatile unsigned int val = 0;  // src: GUESS (medium)
        mod->ReadData((void*)&val, 4);
        if (mod->isBigEndian) {
            val = _byteswap_ulong(val);
        }
        BGSEquipType* subobj = &static_cast<BGSEquipType&>(*this);  // src: GUESS (medium)
        ((void (*)(void*, unsigned int))(*(const BGSEquipType_vtbl**)subobj)->SetEquipSlot)(subobj, val);
    }
}

// sub_140155c20  name: SpellItem::~SpellItem  // src: COMMONLIB (vtable slot 0x0: ~SpellItem() override)
// SpellItem ctor (sub_140155c20): vtable setup, base/member init, optional deleting dtor (size 0xe8).
SpellItem* SpellItem::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140155c20);
    try {
        // vtables of each embedded base are set in sequence
        (*(void**)this) = SpellItem_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = SpellItem_vftable_TESFullName;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = SpellItem_vftable_BGSKeywordForm;
        (*(void**)&static_cast<BGSEquipType&>(*this)) = SpellItem_vftable_BGSEquipType;
        (*(void**)&static_cast<BGSMenuDisplayObject&>(*this)) = SpellItem_vftable_BGSMenuDisplayObject;
        (*(void**)&static_cast<TESDescription&>(*this)) = SpellItem_vftable_TESDescription;
        this->ClearEffects();
        (*(void**)&static_cast<TESDescription&>(*this)) = BaseFormComponent_vftable;
        BaseFormComponent_dtor_d8f60(&(*(void**)&static_cast<BGSMenuDisplayObject&>(*this)));
        (*(void**)&static_cast<BGSEquipType&>(*this)) = BaseFormComponent_vftable;
        this->MagicItem::Destruct();
        if (flag & 1)
            operator_delete_sized(this, 0xe8);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140154d20  name: SpellItem::GetDelivery  // src: COMMONLIB (vtable slot 0x57)
unsigned int SpellItem::GetDelivery() {
    SKD_FN(140154d20);
    return this->data.delivery;
}

// sub_140155780  name: SpellItem::GetRange  // src: COMMONLIB (vtable slot 0x5a)
float SpellItem::GetRange() {
    SKD_FN(140155780);
    return this->data.range;
}

// sub_140155970  name: SpellItem::InitChunk  // src: COMMONLIB (vtable slot 0x70: void InitChunk() override)
// sub_140155970: byte-swaps fields at +0xC0..+0xE0 in place
void SpellItem::InitChunk() {
    SKD_FN(140155970);
    this->data.costOverride = _byteswap_ulong(this->data.costOverride);
    _ReadWriteBarrier();
    this->data.flags = _byteswap_ulong(this->data.flags);
    _ReadWriteBarrier();
    this->data.spellType = _byteswap_ulong(this->data.spellType);
    _ReadWriteBarrier();
    this->data.castingType = _byteswap_ulong(this->data.castingType);
    _ReadWriteBarrier();
    *(unsigned long*)&this->data.chargeTime = _byteswap_ulong((*(unsigned long*)&this->data.chargeTime));
    _ReadWriteBarrier();
    this->data.delivery = _byteswap_ulong(this->data.delivery);
    _ReadWriteBarrier();
    *(unsigned long*)&this->data.castDuration = _byteswap_ulong((*(unsigned long*)&this->data.castDuration));
    _ReadWriteBarrier();
    *(unsigned long*)&this->data.range = _byteswap_ulong((*(unsigned long*)&this->data.range));
    _ReadWriteBarrier();
    *(uint64_t*)&this->data.castingPerk = _byteswap_uint64((uint64_t)this->data.castingPerk);
}

// sub_140155cf0  name: SpellItem::GetCastingType  // src: COMMONLIB (vtable slot 0x55)
unsigned int SpellItem::GetCastingType() {
    SKD_FN(140155cf0);
    return this->data.castingType;
}

// sub_140155d00  name: SpellItem::GetSpellType  // src: COMMONLIB (vtable slot 0x53)
unsigned int SpellItem::GetSpellType_140155d00() {
    SKD_FN(140155d00);
    return this->data.spellType;
}
