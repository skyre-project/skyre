// name: TESFaction::~TESFaction`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESReactionForm() override)
// sub_1403b6180: this-adjustor thunk (-0x30) to sub_1403b6190
#include "types/TESFaction.h"
#include <stdint.h>
#include "skd_derived.h"
#include "skd_ints.h"
struct TESFaction;

extern "C" void* TESFaction_dtor_b6190(TESFaction* self, unsigned int flags);  // 1403b6190

extern "C" TESFaction* sub_1403b6180(TESReactionForm* subobject /* src: GUESS (high) */, u64 deleteFlags /* src: GUESS (high) */) {
    return (TESFaction*)TESFaction_dtor_b6190(SKD_DERIVED(TESFaction, subobject), deleteFlags);
}
