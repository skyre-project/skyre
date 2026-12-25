// name: Papyrus_Faction_ModReaction  // src: EXE (Papyrus native registration "Faction"."ModReaction")
// sub_140a34af0: Papyrus native Faction.ModReaction(Faction akOther, int aiAmount) -- the callback registered by
// sub_140a34ef0 (retail +0x92c lea r9,[0x140a34af0]). Not a function start in the analysis corpus (only referenced by
// address). Retail, 0x2e bytes:
//   mov rax,r8; test r9,r9; je +0x18; mov r8d,[rsp+0x28]; mov rdx,r9; mov rcx,rax; jmp sub_1403b4f60
//   +0x18: mov rax,[rcx]; mov r8d,edx; mov r9d,2; lea rdx,[0x1419a4090]; jmp [rax+0x10]
// a1 = the VM (vtable +0x10 = report an error on a stack), a2 = stack id, a3 = the faction, a4 = the other faction.
#include "types/TESFaction.h"
#include "types/BSScript__Internal__VirtualMachine.h"

extern "C" long long sub_140a34af0(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int stackId /* src: GUESS (medium) */, TESFaction* faction /* src: GUESS (medium) */, TESFaction* akOther /* src: GUESS (medium) */, int aiAmount /* src: GUESS (medium) */) {
    // A None other-faction is reported as a VM error rather than applied
    if (!akOther)
        return ((long long (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, "Cannot modify a faction's reaction towards a None faction", stackId, 2);
    return faction->ModFactionReaction(akOther, aiAmount);
}
