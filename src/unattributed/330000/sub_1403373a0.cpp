// name: GetCannibal_Condition  // src: EXE (script command table entry 142083180 "GetCannibal": its condition function)
// Conditionally reports the cannibal-action debug value through a TLS-gated log call; returns 1.
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141837cd0[];

extern "C" char sub_1403373a0(TESObjectREFR* self /* src: GUESS (low) */, s64 arg2 /* src: GUESS (low) */, s64 arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    double debugValue;  // src: GUESS (medium)
    *outValue = 0.0;
    debugValue = 0.0;
    // Only the player object exposes the debug getter; other actors report 0.
    if (((long long)self) == (long long)g_pPlayer) {
        unsigned char result = g_pPlayer->GetCannibal();  // src: GUESS (medium)
        debugValue = (double)(int)result;
        *outValue = debugValue;
    }
    // The debug flag is per-thread, so it is read from the TLS slot.
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_PlayerIsInCannibalActionF, debugValue);
    return 1;
}
