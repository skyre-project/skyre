// MagicMenuAddSpellVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicMenuAddSpellVisitor.h
#include "types/MagicMenuAddSpellVisitor.h"
#include "types/SpellItem.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MagicItemData;
struct SpellItem;
struct TESObjectREFR;
struct PlayerCharacter;
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" MagicItemData* MagicItemData_Create(void* a, SpellItem* b, void* c);  // 1409567f0
extern "C" PlayerCharacter* DAT_143230778;

// sub_140956360  name: `anonymous namespace'::MagicMenuAddSpellVisitor::Visit  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of Actor::ForEachSpellVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_140956360: calls sub_1402f60c0(DAT_143230778, &tmp), then sub_1409567f0(a1->field8, a2, &tmp); returns 1.
int MagicMenuAddSpellVisitor::Visit(SpellItem* ctx /* src: GUESS (low) */) {
    SKD_FN(140956360);
    unsigned tmp;  // src: GUESS (medium) scratch out-param shared by both calls
    TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)g_pPlayer, &tmp);
    MagicItemData_Create(this->itemList, ctx, &tmp);
    return 1;
}
