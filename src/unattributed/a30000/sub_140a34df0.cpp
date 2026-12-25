// name: Papyrus_Faction_SetCrimeGoldViolent  // src: EXE (Papyrus native registration "Faction"."SetCrimeGoldViolent")
// sub_140a34df0: Papyrus native on a faction: player (*DAT_143230778) virtual +0x5a8 (slot 0xb5, SetCrimeGoldValue per
// CommonLib) (player, faction = self, violent = true, amount).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[143230778]; mov rdx,r8; mov r8b,1; mov rax,[rcx]; jmp [rax+0x5a8]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_140a34df0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, TESFaction* self /* src: GUESS (medium) */, unsigned amount /* src: GUESS (medium) */) {
    (void)vm;
    (void)stackId;
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (high) (global named player in the header comment)
    player->SetCrimeGoldValue(self, true, amount);
}
