// BGSDefaultObjectManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDefaultObjectManager.h
#include "types/BGSDefaultObjectManager.h"
#include "types/TESCombatStyle.h"
#include "types/TESForm.h"
namespace {
// Struct_140269db0_defaultMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140269db0_defaultMgr {
    unsigned char _pad_0[0x118];
    void* combatStyle;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0xABF];
    char hasCombatStyle;  // BDF  src: GUESS (medium)
};
static_assert(sizeof(Struct_140269db0_defaultMgr) == 0xBE0, "Struct_140269db0_defaultMgr layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530

// sub_140269db0  name: TESCombatStyle::GetDefaultCombatStyle  // src: FO4_PDB (order: between 140269bd0 and 140269df0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 44, here 53)
// sub_140269db0: returns obj->+0x118 pointer when flag bit 3 of +0x10 and byte +0xbdf are set, else 0
// static
TESCombatStyle* BGSDefaultObjectManager::GetEnabledDefaultObjectPtr() {
    SKD_FN(140269db0);
    TESForm* defaultForm = BGSDefaultObjectManager_func();  // src: GUESS (low)
    uint32_t flags = defaultForm->formFlags;  // src: GUESS (medium)
    if (((unsigned char)(flags >> 3) & 1) != 0) {
        Struct_140269db0_defaultMgr* defaultMgr = (Struct_140269db0_defaultMgr*)BGSDefaultObjectManager_func();  // src: GUESS (low)
        if (defaultMgr->hasCombatStyle != 0)
            return (TESCombatStyle*)defaultMgr->combatStyle;
    }
    return nullptr;
}
