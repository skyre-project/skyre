// name: Papyrus_Game_SetAllowFlyingMountLandingRequests  // src: EXE (Papyrus native registration "Game"."SetAllowFlyingMountLandingRequests")
// sub_140a2add0 -- 4-argument setter callback: store the byte a4 into DAT_1420b7160. (Retail also loads the
// singleton *DAT_143230778 into rcx for the tail-jumped setter at 0x14075dd80, which ignores it.) asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names

// Opaque_140a2add0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2add0_unusedB;

// Opaque_140a2add0_unusedC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2add0_unusedC;
extern "C" char DAT_1420b7160[];

extern "C" void sub_140a2add0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a2add0_unusedB* unusedB /* src: GUESS (low) */, Opaque_140a2add0_unusedC* unusedC /* src: GUESS (low) */, unsigned char value /* src: GUESS (medium) */) {
    g_PlayerCharacter_LoadGame_flag[0] = (char)value;
}
