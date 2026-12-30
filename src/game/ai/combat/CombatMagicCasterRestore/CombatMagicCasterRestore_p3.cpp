// CombatMagicCasterRestore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterRestore.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatMagicCasterRestore.cpp.
#include "types/Struct_140835370.h"
#include "types/CombatMagicCasterRestore.h"
#include "global_names.h"  // global names

namespace {
// Struct_140835370_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140835370_unk48 {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140835370_unk48) == 0x18, "Struct_140835370_unk48 layout");
}
extern "C" float CombatAIFormulas_CalcRestoreRestrictTime(int);  // 1408f2700
extern "C" long long BSTPointerHashMap_FindOrInsert(void* a, void* b, void* c);  // 14084a5b0
extern "C" char DAT_143254a10[];
extern "C" int DAT_14324430c;

// sub_140835370  name: CombatMagicCasterRestore::Unequip  // src: FO4_PDB (CombatMagicCasterRestore::Unequip, tufill sim 0.88)
// sub_140835370: float from a2->+0x48->+0x10->+0xC4 via sub_1408f2700; packs {DAT_14324430c, f} and calls sub_14084a5b0
long long CombatMagicCasterRestore::Unequip(Struct_140835370* combatController /* src: GUESS (low) */) {
    SKD_FN(140835370);
    struct {
        int tag;
        float amount;
    } packed;  // src: GUESS (medium) packed tag/amount pair passed to sub_14084a5b0
    float value = CombatAIFormulas_CalcRestoreRestrictTime(*(unsigned int*)(((Struct_140835370_unk48*)combatController->unk48)->baseEffect + 0xC4));  // src: GUESS (low)
    MagicItem* magicItem = this->magicItem;
    packed.tag = AITimer_fTimer;
    packed.amount = value;
    return BSTPointerHashMap_FindOrInsert(magicItem, MagicRestoreRestrictionTimerKey, &packed);
}
