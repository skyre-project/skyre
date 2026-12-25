// name: Papyrus_Game_EnableFastTravel  // src: EXE (Papyrus native registration "Game"."EnableFastTravel")
// sub_140a2ad00: static Papyrus native: player (*DAT_143230778) byte +0xbe9 bit 4 = flag (byte-wide shift of the argument).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[143230778]; shl r9b,4; movzx eax,byte [rcx+0xbe9]; and al,0xef; or al,r9b; mov [rcx+0xbe9],al; ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Opaque_140a2ad00_cls;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_140a2ad00(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) (unused VM pointer) */,
                              unsigned stackId /* src: GUESS (low) (unused stack id) */,
                              Opaque_140a2ad00_cls* cls /* src: GUESS (low) (unused script class) */,
                              unsigned char flag /* src: GUESS (medium) (bool argument, low bit used) */) {
    (void)((void*)self);
    (void)stackId;
    (void)cls;
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) (global named player in the header comment)
    // Bit 4 of the byte at +0xbe9 is replaced by the low bit of the argument.
    unsigned char playerFlags = *(unsigned char*)&player->playerFlags.greetingPlayer;  // src: GUESS (medium) (flags byte read at +0xbe9)
    *(unsigned char*)&player->playerFlags.greetingPlayer = (playerFlags & 0xef) | (unsigned char)(flag << 4);
}
