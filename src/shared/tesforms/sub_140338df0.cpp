// name: GetFactionCombatReaction_Condition  // src: EXE (script command table entry 142086ab0 "GetFactionCombatReaction": its condition function)
// sub_140338df0: if (a3 && a2) { *a4 = (double)(int)sub_1401f0370(a2+0x30, a3); return 1; } return 0;
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"

namespace {
// Struct_140338df0_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140338df0_form {
    unsigned char _pad_0[0x30];
    unsigned char reactionForm[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140338df0_form) == 0x38, "Struct_140338df0_form layout");
}
extern "C" int TESReactionForm_GetFactionCombatRelation(void* self, TESFaction* p);  // 1401f0370

extern "C" char sub_140338df0(TESObjectREFR* self /* src: GUESS (low) */, Struct_140338df0_form* form /* src: GUESS (low) */, TESFaction* target /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    // Both pointers must be valid; the helper works on the subobject at +0x30.
    if (target && form)
        *outValue = TESReactionForm_GetFactionCombatRelation(&form->reactionForm, target);
    return 1;
}
