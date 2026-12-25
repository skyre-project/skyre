// name: CanFlyHere_Condition  // src: EXE (script command table entry 14208cf00 "CanFlyHere": its condition function)
// sub_140332c90: sets *out to 1.0 if the ref is a flyable actor, 0.0 otherwise; debug-logs when the TLS flag is set.
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned char Actor_CanFlyHere(char* a);  // 140673c50
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_140332c90_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332c90_unused2;

// Opaque_140332c90_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332c90_unused3;

extern "C" char sub_140332c90(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140332c90_unused2* unused2 /* src: GUESS (low) */, Opaque_140332c90_unused3* unused3 /* src: GUESS (low) */, double* flyValue /* src: GUESS (high) */) {
    TESObjectREFR* flyerRef = 0;  // src: GUESS (medium) ref that passed the actor type check
    *flyValue = 0.0;
    if (self && ((char*)self)[0x1a] == 0x3e)
        flyerRef = self;
    double canFly = 0.0;  // src: GUESS (high) 1.0 or 0.0 result
    if (flyerRef) {
        if (Actor_CanFlyHere((char*)flyerRef))
            canFly = 1.0;
        *flyValue = canFly;
    }
    // debug log only when the thread-local flag is set
    if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        if (flyerRef) {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) debug log sink
            const char* refName = reinterpret_cast<char* (*)(char*)>(TESObjectREFR_GetBaseFullName)((char*)self);  // src: GUESS (medium) name of ref
            const char* fmt = "%s can fly here.";  // src: GUESS (medium) log format
            if (fabs(canFly) <= 0.0001)
                fmt = "%s cannot fly here.";
            logger->PrintLine((void*)fmt, refName);
        } else {
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "The reference does not exist or is not an actor.");
        }
    }
    return 1;
}
