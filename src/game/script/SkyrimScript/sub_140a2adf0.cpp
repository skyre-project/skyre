// name: Papyrus_Game_SetInChargen  // src: EXE (Papyrus native registration "Game"."SetInChargen")
// sub_140a2adf0: static Papyrus native: player (*DAT_143230778) byte +0xb12 bits 0/1/2 = the three bool arguments.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov r8,[143230778]; movzx ecx,byte [r8+0xb12]; ... test r9b; cmove; cmp byte [rsp+0x28],0; cmove;
//   cmp byte [rsp+0x30],0; cmove; mov [r8+0xb12],cl; ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Opaque_140a2adf0_cls;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_140a2adf0(BSScript__Internal__VirtualMachine* self, unsigned stackId, Opaque_140a2adf0_cls* cls, bool flag0 /* src: GUESS (low) bit 0 of +0xb12 */, bool flag1 /* src: GUESS (low) bit 1 of +0xb12 */, bool flag2 /* src: GUESS (low) bit 2 of +0xb12 */) {
    (void)((void*)self);
    (void)stackId;
    (void)cls;
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) player character global
    unsigned char flags = player->byCharGenFlag;  // src: GUESS (medium) packed bool flags byte
    flags = flag0 ? (unsigned char)(flags | 1) : (unsigned char)(flags & 0xfe);
    flags = flag1 ? (unsigned char)(flags | 2) : (unsigned char)(flags & 0xfd);
    flags = flag2 ? (unsigned char)(flags | 4) : (unsigned char)(flags & 0xfb);
    player->byCharGenFlag = flags;
}
