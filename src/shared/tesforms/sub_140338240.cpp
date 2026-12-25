// name: IsActorAVictim_Condition  // src: EXE (script command table entry 142084cb0 "IsActorAVictim": its condition function)
// Checks whether a form (type 0x3e) is a crime victim: sets *out to 1.0 or 0.0 and logs when the TLS debug flag is set.
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_140338240_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338240_unused1;

// Opaque_140338240_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338240_unused2;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837f78[];
extern "C" char DAT_141837f90[];

extern "C" char sub_140338240(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140338240_unused1* unused1 /* src: GUESS (high) */, Opaque_140338240_unused2* unused2 /* src: GUESS (high) */, double* out /* src: GUESS (high) */) {
    TESObjectREFR* victimForm = 0;  // src: GUESS (medium) form accepted only when its type byte is 0x3e
    if (self && ((char*)self)[0x1a] == 0x3e)
        victimForm = self;
    *((unsigned long long*)out) = 0;
    if (victimForm) {
        long long victimRef = (long long)victimForm->data.objectReference;  // src: GUESS (low) pointer compared against the TLS entry
        double score = 0.0;  // src: GUESS (medium) 1.0 when the crime-victim check passes
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into the TLS block array
        if (victimRef && victimRef == *(long long*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8) + 0x658)) {
            score = 1.0;
            *((unsigned long long*)out) = 0x3ff0000000000000ULL;
        }
        if (*(char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8) + 0x600)) {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink global used by ConsoleLog::PrintLine
            if (fabs(score) <= 0.0001) {
                char* victimName = (char*)TESObjectREFR_GetBaseFullName(victimForm);  // src: GUESS (medium) form name for the log line
                logger->PrintLine(str_SIsNotACrimeVictim, victimName);
            } else {
                char* victimName = (char*)TESObjectREFR_GetBaseFullName(victimForm);  // src: GUESS (medium) form name for the log line
                logger->PrintLine(str_SCrimeVictim, victimName);
            }
        }
    }
    return 1;
}
