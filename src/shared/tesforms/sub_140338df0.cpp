// name: GetFactionCombatReaction_Condition  // src: EXE (script command table entry 142086ab0 "GetFactionCombatReaction": its condition function)
// sub_140338df0: if (a3 && a2) { *a4 = (double)(int)sub_1401f0370(a2+0x30, a3); return 1; } return 0;
#include "types/TESObjectREFR.h"
#include "types/TESReactionForm.h"
#include "types/TESFaction.h"

extern "C" int TESReactionForm_GetFactionCombatRelation(void* self, TESFaction* p);  // 1401f0370

extern "C" char sub_140338df0(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* form /* src: GUESS (low) */, TESFaction* target /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    // Both pointers must be valid; the helper works on the subobject at +0x30.
    if (target && form)
        *outValue = TESReactionForm_GetFactionCombatRelation(&static_cast<TESReactionForm&>(*form), target);
    return 1;
}
