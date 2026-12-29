// name: TESFaction::~TESFaction`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) forwarding (rcx - 0x20, rdx) to sub_1403b6190.
#include "types/TESFaction.h"
#include "skd_derived.h"

extern "C" void* TESFaction_dtor_b6190(TESFaction* self, unsigned int flags);  // 1403b6190

extern "C" TESFaction* sub_1403b6174(TESFullName* self, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (TESFaction*)TESFaction_dtor_b6190(SKD_DERIVED(TESFaction, self), deleteFlags);
}
