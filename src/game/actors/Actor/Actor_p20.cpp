// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 20: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/AIProcess.h"
#include "types/CombatController.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "mem_tag_field_vcall.h"
#include "types/TESBoundObject.h"
#include "types/BGSEquipType.h"
#include "types/TESObjectREFR.h"
#include "types/MagicItem.h"
#include "types/SpellItem.h"
#include "skd_ints.h"
struct Actor;
struct BGSEquipType;
struct MagicItem;
struct TESForm;
extern "C" unsigned int CombatController_IsFleeing(void*);  // 140561300
extern "C" unsigned char AIProcess_GetFleeing(void*);  // 140723600
extern "C" char AIProcess_GetIgnoringCombat(void*);  // 1406e9330
namespace {
// Struct_1406d6d40_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d6d40_info {
    unsigned char _pad_0[0x38];
    unsigned char flags;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_1406d6d40_info) == 0x40, "Struct_1406d6d40_info layout");
}
extern "C" BGSEquipType* BGSEquipType_GetFormAsEquipType(TESForm*);  // 1401d7310
extern "C" void Actor_DoSetSelectedSpell(Actor*, int, MagicItem*);  // 1406d9fa0

// sub_140691aa0  name: Actor::IsFleeing  // src: FO4_PDB (Actor::IsFleeing, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140691aa0 -- bool: a = this->+0x160; if (a && !a[0x43] && !a[0x42]) tail sub_140561300(a); if (b=this->+0xf8 && sub_140723600(b)) true;
// else if (b2 = this->+0xf8) { p = sub_1406e9a80(b2); p && (p[0x24] == 0x16 || p[0x24] == 0xa) } -> true; else false.
char Actor::IsFleeing() {
    SKD_FN(140691aa0);
    CombatController* combatCtrl = this->combatController;  // src: GUESS (medium) (combat controller at +0x160)
    if (combatCtrl != 0 && (char)combatCtrl->inactive == 0 && (char)combatCtrl->ignoringCombat == 0) return CombatController_IsFleeing(combatCtrl);
    if (this->currentProcess != nullptr && AIProcess_GetFleeing(this->currentProcess)) return 1;
    if (this->currentProcess != nullptr) {
        TESPackage* curPackage = this->currentProcess->GetPackageThatIsRunning();  // src: GUESS (medium) (package returned by sub_1406e9a80)
        if (curPackage != 0) {
            unsigned char packType = curPackage->packData.packType;  // src: GUESS (medium) (package type byte at +0x24)
            if (packType == 0x16 || packType == 0xa) return 1;
        }
    }
    return 0;
}

// sub_1406c9870  name: Actor::IsInActiveCombat  // src: FO4_PDB (Actor::IsInActiveCombat, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_1406c9870 -- if (!vf[0x718]()) return 0; if (this->+0xf8 && sub_1406e9330(it)) return 0; return 1.
bool Actor::IsInActiveCombat() {
    SKD_FN(1406c9870);
    // vtable slot 0x718 / 8 = 0xE3 is IsInCombat
    if (!this->IsInCombat()) return false;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && AIProcess_GetIgnoringCombat(process)) return false;
    return true;
}

// sub_1406d6d40  name: Actor::SetSelectedSpell  // src: LE_MAP (?SetSelectedSpell@Actor@@QAEXW4CastingSource@MagicSystem@@PAVMagicItem@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1406d6d40 -- q = p ? p : this->slots[idx] (+0x1c8); o = sub_1401d7310(q); if (o && (x = o->vf[4]()) && (x->+0x38 & 1)) { sub_1406d9fa0(this, 0, p);
// idx = 1 }; tail sub_1406d9fa0(this, idx, p).
// body: MUDCRAB (skyrim_shared/actors/Actor_6d6d40.cpp)
void Actor::SetSelectedSpell(int aeWhichHand /* name src: FO4_PDB */, SpellItem* apSelectedSpell /* name src: FO4_PDB */) {
    SKD_FN(1406d6d40);
    s64 slotIdx = aeWhichHand;  // src: GUESS (low) [retyped slotIdx -> s64: GUESS (confidence: low), read off the code]
    // a passed spell wins; otherwise the spell in the slot
    TESBoundObject* target = apSelectedSpell ? apSelectedSpell : (TESBoundObject*)(F_(void*, this, 0x1c8 + slotIdx * 8));  // src: GUESS (medium)
    BGSEquipType* obj = BGSEquipType_GetFormAsEquipType(target);  // src: GUESS (low)
    if (obj != 0) {
        Struct_1406d6d40_info* info = (Struct_1406d6d40_info*)(char*)obj->GetEquipSlot();  // src: GUESS (low)
        // flag bit 0x38 set: fall back to slot 0 before the tail call
        if (info != 0 && (info->flags & 1) != 0) {
            Actor_DoSetSelectedSpell(this, 0, apSelectedSpell);
            slotIdx = 1;
        }
    }
    Actor_DoSetSelectedSpell(this, slotIdx, apSelectedSpell);
}
