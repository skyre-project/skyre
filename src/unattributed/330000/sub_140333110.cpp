// name: GetActorWarmth_Condition  // src: EXE (script command table entry 14208d040 "GetActorWarmth": its condition function)
// Logs actor warmth (or an invalid-reference message) when the TLS debug flag at +0x600 is set; returns 1.
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140333110_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333110_unused2;

// Opaque_140333110_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333110_unused3;

extern "C" float Actor_GetWarmthRating(void* obj);  // 14041de80
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141839e38[];
extern "C" char DAT_141839e20[];

extern "C" char sub_140333110(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140333110_unused2* unused2 /* src: GUESS (low) */, Opaque_140333110_unused3* unused3 /* src: GUESS (low) */, double* warmthOut /* src: GUESS (medium) */) {
    TESObjectREFR* debugRef = 0;  // src: GUESS (medium)
    double warmth = 0.0;  // src: GUESS (medium)
    *(unsigned long long*)warmthOut = 0;
    if (self) {
        TESObjectREFR* refForRating = 0;  // src: GUESS (medium)
        if (((char*)self)[0x1a] == 0x3e)
            refForRating = self;
        if (refForRating) {
            // Rating is only read for references whose type byte at +0x1a is 0x3e.
            warmth = Actor_GetWarmthRating(refForRating);
            *warmthOut = warmth;
        }
    }
    // Per-thread debug flag at +0x600 gates the log output.
    if (((char**)__readgsqword(0x58))[g_tls_index][0x600]) {
        if (!self)
            goto LABEL_12;
        if (((char*)self)[0x1a] == 0x3e)
            debugRef = self;
        if (debugRef) {
            ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            void* displayName = (void*)self->GetDisplayFullName();  // src: GUESS (high)
            ConsoleLog_PrintLine(logHandle, str_ActorSWarmthIsF, displayName, warmth);
        } else {
        LABEL_12:
            // Invalid reference: log the fallback message.
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_InvalidReference);
        }
    }
    return 1;
}
