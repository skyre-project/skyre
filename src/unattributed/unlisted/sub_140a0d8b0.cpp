// name: Papyrus_Actor_SetIntimidated  // src: EXE (Papyrus native registration "Actor"."SetIntimidated")
// sub_140a0d8b0 -- 4-argument setter callback: clear bit 10 of the flags at a3+0x204 (unconditionally), then
// store the packed key ((DAT_14324417c << 4 | DAT_1420b6ec8) << 9 | ((signed char)DAT_143244178 + DAT_1420a0fb8))
// at a3+0x184 when a4 != 0, else 0x7fffffff. Retail tail-jumps to 0x140674ff0 (no .pdata); asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_140a0d8b0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0d8b0_reserved;
extern "C" char DAT_14324417c[];
extern "C" char DAT_143244178[];
extern "C" char DAT_1420a0fb8[];
extern "C" char DAT_1420b6ec8[];

extern "C" void sub_140a0d8b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a0d8b0_reserved* reserved /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */, unsigned char useKey /* src: GUESS (medium) */) {
    target->boolFlags &= 0xfffffbffu;  // clear bit 10 (flag) unconditionally
    if (useKey) {
        int lo = (int)*(signed char*)g_ProcessLists_UpdateProcessLists_flag + *(int*)iAINumberDaysToStayIntimidated;  // src: GUESS (medium)
        int hi = ((*(int*)g_ProcessLists_UpdateProcessLists_int_2 << 4) | *(int*)g_ProcessLists_UpdateProcessLists_int) << 9;  // src: GUESS (medium)
        target->intimidateBribeDayStamp = hi | lo;
    } else {
        target->intimidateBribeDayStamp = 0x7fffffff;  // invalid-key sentinel
    }
}
