// name: GetRealHoursPassed_Condition  // src: EXE (script command table entry 14208ca50 "GetRealHoursPassed": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
// sub_140340080: accumulate GetTickCount delta into g+0x988, store elapsed hours (double) to *a4, debug-log if TLS flag set.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140340080_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140340080_arg2;

// Opaque_140340080_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140340080_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" float DAT_141b5c090;
extern "C" float DAT_141839e54;
extern "C" char str_141839c18[];

extern "C" char sub_140340080(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140340080_arg2* arg2 /* src: GUESS (low) */, Opaque_140340080_arg3* arg3 /* src: GUESS (low) */, double* elapsedHours /* src: GUESS (medium) */) {
    *elapsedHours = 0.0;
    PlayerCharacter* state = g_pPlayer;  // src: GUESS (medium) global state block
    *(unsigned long long*)&state->totalPlayingTime += (unsigned long long)GetTickCount() - state->lastPlayingTimeUpdate;
    state->lastPlayingTimeUpdate = (unsigned long long)GetTickCount();
    s64 tickDelta = state->totalPlayingTime;  // src: GUESS (medium) accumulated ms [retyped tickDelta -> s64: GUESS (confidence: low), read off the code]
    float tickFloat = tickDelta;  // src: GUESS (low)
    if (tickDelta < 0)
        tickFloat = tickFloat + kFloat_1p844674e19;  // unsigned-wrap correction for negative accumulator
    double hours = (double)(float)(tickFloat * kFloat_2p777778em7);  // src: GUESS (medium) ms -> hours
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) TLS block
    *elapsedHours = hours;
    if (tlsData->systemOutput)  // per-thread debug-log enable flag
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetRealHoursPassedF, hours);
    return 1;
}
