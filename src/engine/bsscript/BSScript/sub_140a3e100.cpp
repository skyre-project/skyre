// name: Papyrus_ActorBase_SetInvulnerable  // src: EXE (Papyrus native registration "ActorBase"."SetInvulnerable")
// sub_140a3e100 -- Papyrus native (vm, stackId, form, bool): sub_1401dd2c0(form + 0x30, 0x80000000, value, 1) (sets or
// clears flag bit 31 of the form's flag word at +0x38; the callee compares [rcx+8] & edx with the value).
// Written by cellfix4 from the retail asm (was a trap stub; stepped over in 12 cells of the cellfix3 full run).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESNPC.h"
struct TESActorBaseData;
extern "C" void TESActorBaseData_SetFlagBit(TESActorBaseData* flags, unsigned int mask, char value, char notify);  // 1401dd2c0

extern "C" void sub_140a3e100(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, TESNPC* form, bool value) {
    TESActorBaseData_SetFlagBit(&static_cast<TESActorBaseData&>(*form), 0x80000000u, value, true);
}
