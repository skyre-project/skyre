// name: Papyrus_Faction_SetReaction  // src: EXE (Papyrus native registration "Faction"."SetReaction")
// sub_140a34e90: Papyrus native Faction.SetReaction(Faction akOther, int aiNewValue) -- the callback registered by
// sub_140a34ef0 (retail +0xf87 lea r9,[0x140a34e90]). Not a function start in the analysis corpus (only referenced by
// address). Retail, 0x2e bytes:
//   mov rax,r8; test r9,r9; je +0x18; mov r8d,[rsp+0x28]; mov rdx,r9; mov rcx,rax; jmp sub_1403b4f20
//   +0x18: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[0x1419a4130]; jmp [rax+0x10]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"

extern "C" long long sub_140a34e90(BSScript__Internal__VirtualMachine* vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (medium) */, TESFaction* self /* src: GUESS (medium) */, TESFaction* other /* src: GUESS (medium) */, int newValue /* src: GUESS (medium) */) {
    // A None argument is reported as a VM error instead of being applied.
    if (!other)
        return ((long long (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)vm)->PostErrorToLogger_2)(
            vm, "Cannot set the faction reaction towards a None faction", stackId, 2);
    return self->SetFactionReaction(other, newValue);
}
