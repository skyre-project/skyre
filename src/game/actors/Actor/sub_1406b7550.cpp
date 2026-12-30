// name: Actor::ResolveModeResult  // src: GUESS (confidence: low) (calls sub_1401f0370 on a2+0x30, then maps mode 0/1/3 against its result)
// sub_1406b7550: dispatch on mode a1 (0/1/3) against result of sub_1401f0370(a2+0x30, a3)
#include "types/TESFaction.h"
struct TESForm;

namespace {
// Struct_1406b7550_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b7550_owner {
    unsigned char _pad_0[0x30];
    unsigned char reactionForm[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b7550_owner) == 0x38, "Struct_1406b7550_owner layout");
}
extern "C" unsigned int TESReactionForm_GetFactionCombatRelation(void* rcx, TESForm* rdx);  // 1401f0370

// Mode 0 returns the callee result; mode 1 keeps it if nonzero; mode 3 maps 2 to 2; otherwise the mode is returned.
extern "C" int sub_1406b7550(unsigned int mode /* src: GUESS (medium) */, Struct_1406b7550_owner* owner /* src: GUESS (low) */, TESFaction* ctx /* src: GUESS (low) */) {
    int result = TESReactionForm_GetFactionCombatRelation(&owner->reactionForm, ctx);  // src: GUESS (medium)
    if (mode) {
        if (mode == 1) {
            if (result)
                return result;
        } else if (mode == 3 && result == 2) {
            return 2;
        }
        return mode;
    }
    return result;
}
