// name: Papyrus_Game_SetPlayerReportCrime  // src: EXE (Papyrus native registration "Game"."SetPlayerReportCrime")
// sub_140a2ae60 -- 4-argument setter callback: bit 2 of byte +0xbec of the singleton *DAT_143230778 := a4
// (retail: `and byte [rcx+0xbec],0xfb; shl dl,2; or byte [rcx+0xbec],dl` at 0x1407419f0). asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140a2ae60_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2ae60_arg2;

// Opaque_140a2ae60_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2ae60_arg3;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_140a2ae60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a2ae60_arg2* arg2 /* src: GUESS (low) */, Opaque_140a2ae60_arg3* arg3 /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    PlayerCharacter* obj = g_pPlayer;  // src: GUESS (medium) singleton object
    ((char*)obj)[0xbec] &= (char)0xfb;  // clear bit 2
    ((char*)obj)[0xbec] |= (char)(unsigned char)(flag << 2);  // set bit 2 from flag
}
