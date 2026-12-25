// name: GetAlarmed_Condition  // src: EXE (script command table entry 14207fda0 "GetAlarmed": its condition function)
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/TESPackage.h"
struct Actor;
struct TESPackage;

// Opaque_140332500_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332500_arg2;

// Opaque_140332500_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332500_arg3;
// sub_140332500: validates a1 via sub_1406a15c0, writes 0/1.0 to *a4, logs "GetAlarmed" if TLS flag set, returns 1
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_141837238[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140332500(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140332500_arg2* arg2 /* src: GUESS (low) */, Opaque_140332500_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* candidate = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // byte at +0x1a must be 0x3e to be accepted as a candidate
        if (self->formType == 0x3e)
            candidate = self;
        // result of sub_1406a15c0 must be non-null and its byte at +0x24 must be 0x15
        if (candidate && Actor_GetCurrentPackage_a15c0((Actor*)candidate) && ((TESPackage*)(Actor_GetCurrentPackage_a15c0((Actor*)candidate)))->packData.packType == 0x15)
            *((unsigned long long*)outValue) = 0x3ff0000000000000ULL;
    }
    // TLS flag gates the debug log
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetAlarmedF, *(double*)outValue);
    return 1;
}
