// name: IsFlyingMountFastTravelling_Condition  // src: EXE (script command table entry 14208cfa0 "IsFlyingMountFastTravelling": its condition function)
// Flying-mount fast-travel check: writes 0/1 to *out and logs a debug message when TLS flag +0x600 is set.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

// Opaque_140332f60_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332f60_unusedArg2;

// Opaque_140332f60_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332f60_unusedArg3;

extern "C" unsigned int GetGlobal_5dc60(PlayerCharacter*);  // 14075dc60
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141b5be38;
extern "C" double DAT_141829418;
extern "C" char DAT_141839d88[];
extern "C" char DAT_141839db0[];

extern "C" char sub_140332f60(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140332f60_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_140332f60_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* speedOut /* src: GUESS (medium) */) {
    double speed;  // src: GUESS (medium) (value written to *speedOut)
    *speedOut = 0.0;
    if ((unsigned char)GetGlobal_5dc60(g_pPlayer))
        speed = kDouble_1;
    else
        speed = 0.0;
    *speedOut = speed;
    // Debug log only when the per-thread flag at +0x600 is set.
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        const char* logMsg = str_FlyingMountIsFastTravelling;  // src: GUESS (medium) (debug message text selected by speed magnitude)
        if (fabs(speed) <= kVec4_Neg1p889097e26_0p6023999_4p712389_0)
            logMsg = str_FlyingMountNotFastTravelling;
        ConsoleLog_PrintLine(g_pConsoleLog, (void*)logMsg);
    }
    return 1;
}
