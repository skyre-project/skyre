// name: GetRestrained_Condition  // src: EXE (script command table entry 1420836d0 "GetRestrained": its condition function)
// sub_140337630: sets *out to 1.0 bits when a1 is restrained-flagged; logs restraint state when debug TLS flag set
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140337630_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140337630_target {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140337630_target) == 0xCC, "Struct_140337630_target layout");
}

// Opaque_140337630_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337630_param2;

// Opaque_140337630_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337630_param3;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" char DAT_141837578[];
extern "C" char DAT_141837590[];
extern "C" double DAT_141b5be38;
extern "C" double DAT_141829418;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140337630(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140337630_param2* param2 /* src: GUESS (low) */, Opaque_140337630_param3* param3 /* src: GUESS (low) */, double* outBits /* src: GUESS (high) */) {
    Struct_140337630_target* target = 0;  // src: GUESS (medium) ref passed on only when its byte at 0x1a is 0x3e
    *((unsigned long long*)outBits) = 0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            target = (Struct_140337630_target*)self;
        if (target) {
            double value = 0.0;  // src: GUESS (low) becomes 1.0 for the flagged case
            // flag mask 0x1e00000 == 0xc00000 marks the restrained state
            if ((target->stateFlags & 0x1e00000) == 0xc00000) {
                value = kDouble_1;
                *((unsigned long long*)outBits) = 0x3ff0000000000000ULL;
            }
            // debug TLS flag gates the state log
            if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600]) {
                bool withinEpsilon = fabs(value) <= kVec4_Neg1p889097e26_0p6023999_4p712389_0;  // src: GUESS (low)
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                if (withinEpsilon) {
                    void* stateName = TESObjectREFR_GetBaseFullName(target);  // src: GUESS (low)
                    logSink->PrintLine(str_SIsNotRestrained, stateName);
                } else {
                    void* stateName = TESObjectREFR_GetBaseFullName(target);  // src: GUESS (low)
                    logSink->PrintLine(str_SIsRestrained, stateName);
                }
            }
        }
    }
    return 1;
}
