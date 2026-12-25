// name: Papyrus_Actor_SetBribed  // src: EXE (Papyrus native registration "Actor"."SetBribed")
// sub_140a0d870 -- 4-argument setter callback: set (a4 != 0) or clear bit 10 of the flags at a3+0x204; when set,
// store the packed key ((DAT_14324417c << 4 | DAT_1420b6ec8) << 9 | ((signed char)DAT_143244178 + DAT_1420a0fd0))
// at a3+0x184, else 0x7fffffff. Retail tail-jumps to the setter at 0x1406750b0 (no .pdata); asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_140a0d870_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0d870_unk2;
extern "C" char DAT_14324417c[];
extern "C" char DAT_143244178[];
extern "C" char DAT_1420a0fd0[];
extern "C" char DAT_1420b6ec8[];

extern "C" void sub_140a0d870(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a0d870_unk2* unk2 /* src: GUESS (low) */, Actor* obj /* src: GUESS (medium) */, unsigned char enable /* src: GUESS (medium) */) {
    unsigned flags = obj->boolFlags;  // src: GUESS (medium)
    obj->boolFlags = enable ? (flags | 0x400u) : (flags & ~0x400u);
    if (enable) {
        int lo = (int)*(signed char*)g_ProcessLists_UpdateProcessLists_flag + *(int*)iAINumberDaysToStayBribed;  // src: GUESS (low)
        int hi = ((*(int*)g_ProcessLists_UpdateProcessLists_int_2 << 4) | *(int*)g_ProcessLists_UpdateProcessLists_int) << 9;  // src: GUESS (low)
        obj->intimidateBribeDayStamp = hi | lo;
    } else {
        obj->intimidateBribeDayStamp = 0x7fffffff;
    }
}
