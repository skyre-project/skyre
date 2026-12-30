// CombatMagicItemSkillChecker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicItemSkillChecker.h
#include "types/EffectSetting.h"
#include "types/ActorValueOwner.h"
#include "types/Effect.h"
#include "types/CombatMagicItemSkillChecker.h"
#include "types/SpellItem.h"
#include "types/Character.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
namespace {
}

namespace {
// Struct_140833370_caster: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140833370_caster {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140833370_caster) == 0xC0, "Struct_140833370_caster layout");
}

namespace {
// Struct_140833370_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140833370_rec {
    unsigned char _pad_0[0x78];
    int unk78;  // 78
    unsigned char _pad_7C[0x2C];
    int unkA8;  // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140833370_rec) == 0xB0, "Struct_140833370_rec layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417e32a0[];
extern "C" char vtbl_141953700[];
struct MagicItem;
struct MagicItemTraversalFunctor;
namespace {
}
extern "C" void MagicItem_Traverse(MagicItem* magicItem /* src: GUESS (medium) */, MagicItemTraversalFunctor* owner /* src: GUESS (medium) */);

// sub_140833370  name: CombatMagicItemSkillChecker::operator()  // src: LE_MAP (??RCombatMagicItemSkillChecker@@UAE?AW4ForEachResult@BSContainer@@PAVEffectItem@@@Z, matched by vtable slot 0x1 of CombatMagicItemSkillChecker)
// sub_140833370: cached float threshold compare; stores and returns (getter() >= (float)rec->+0xA8) unless rec->+0x78 == -1, then returns cached flag at +0x20.
unsigned int CombatMagicItemSkillChecker::operator()(Effect* apEffect /* name src: FO4_PDB */) {
    Effect* query = apEffect;
    SKD_FN(140833370);
    EffectSetting* rec = query->baseEffect;  // src: GUESS (medium) (record pointer held at query+0x10)
    if ((int)(rec->data).associatedSkill == -1)
        return (unsigned int)(bool)(this->valid != 0);
    int threshold = (rec->data).minimumSkill;  // src: GUESS (high) (compared against the float getter result)
    ActorValueOwner* valueOwner = (ActorValueOwner*)((Struct_140833370_caster*)this->caster)->actorValueOwner;  // src: GUESS (low) (object at unk10+0xB8 whose vtbl slot 1 is the getter)
    // retail +0xd: edx = [rax+0x78] (the actor value id) stays live into the call at +0x2e
    float value = valueOwner->GetActorValue((rec->data).associatedSkill);  // src: GUESS (medium) (getter result)
    bool r = value >= (float)threshold;  // src: GUESS (medium) (cached comparison result)
    this->valid = r;
    return (unsigned int)(bool)(r);
}

// sub_14084dae0  name: CombatMagicItemSkillChecker::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 14 of 14 other sourced functions in this slot have the name)
CombatMagicItemSkillChecker* CombatMagicItemSkillChecker::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14084dae0);
    *(void**)this = MagicItemTraversalFunctor_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140833340  name: CombatMagicItemSkillChecker::CombatMagicItemSkillChecker  // src: FO4_PDB (CombatMagicItemSkillChecker::CombatMagicItemSkillChecker, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// CombatMagicItemSkillChecker constructor
CombatMagicItemSkillChecker* CombatMagicItemSkillChecker::Construct_140833340(Character* character, SpellItem* spellItem) {
    SKD_FN(140833340);
    *(uint64_t*)&this->index = 0;
    *(void**)this = vtbl_141953700;
    this->caster = character;
    this->magic = spellItem;
    this->valid = 1;
    return this;
}

// sub_1408333e0  name: CombatMagicItemSkillChecker::CheckValid  // src: FO4_PDB (CombatMagicItemSkillChecker::CheckValid, tufill sim 1.00)
// sub_1408333e0: calls sub_140151d10(self->field18, self) and returns byte self->field20.
unsigned char CombatMagicItemSkillChecker::CheckValid() {
    SKD_FN(1408333e0);
    CombatMagicItemSkillChecker* self /* src: GUESS (high) */ = this;
    MagicItem_Traverse((MagicItem*)self->magic, (MagicItemTraversalFunctor*)self);
    return self->valid;
}
