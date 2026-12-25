// name: Papyrus_Game_ServeTime  // src: EXE (Papyrus native registration "Game"."ServeTime")
// sub_140a2adb0: static Papyrus native: player (*DAT_143230778) virtual +0x5d0 (slot 0xba, ServePrisonTime per CommonLib;
// takes only this).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[143230778]; mov rax,[rcx]; jmp [rax+0x5d0]
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Opaque_140a2adb0_cls;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_140a2adb0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, Opaque_140a2adb0_cls* cls /* src: GUESS (low) */) {
    (void)((void*)self);
    (void)stackId;
    (void)cls;
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) player singleton read from the global
    player->ServePrisonTime();
}
