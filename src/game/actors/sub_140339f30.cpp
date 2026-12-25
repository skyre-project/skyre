// name: IsGoreDisabled_Condition  // src: EXE (script command table entry 142089580 "IsGoreDisabled": its condition function)
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140339f30_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339f30_arg2;

// Opaque_140339f30_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339f30_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420b6a18;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838450[];

extern "C" char sub_140339f30(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140339f30_arg2* arg2 /* src: GUESS (low) */, Opaque_140339f30_arg3* arg3 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    // outBits receives the IEEE-754 bit pattern of the double below (0 or 1.0)
    *((unsigned long long*)outBits) = 0;
    double flagValue = 0.0;  // src: GUESS (medium)
    if (bDisableAllGore_General == 1) {
        flagValue = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    // Per-thread flag at +0x600 of the TLS block gates the call
    if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsGoreDisabledF, flagValue);
    return 1;
}
