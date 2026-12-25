// name: IsScenePlaying_Condition  // src: EXE (script command table entry 142083810 "IsScenePlaying": its condition function)
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <math.h>
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BGSScene.h"
#include "global_names.h"  // global names

// Opaque_14033b7e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b7e0_unused;

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

// Logs "is playing"/"is not playing" for an object when the TLS debug flag at +0x600 is set.
extern "C" char sub_14033b7e0(TESObjectREFR* self /* src: GUESS (low) */, BGSScene* form /* src: GUESS (high) */, Opaque_14033b7e0_unused* unused /* src: GUESS (low) */, double* playingBits /* src: GUESS (medium) */) {
    *((unsigned long long*)playingBits) = 0;
    if (form) {
        double playing = 0.0;  // src: GUESS (medium)
        if (form->isPlaying) {
            playing = 1.0;
            *((unsigned long long*)playingBits) = 0x3FF0000000000000ULL;
        }
        if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600]) {
            ConsoleLog* logStream;  // src: GUESS (medium)
            const char* name;  // src: GUESS (high)
            const char* fmt;  // src: GUESS (high)
            if (fabs(playing) > 0.0001) {
                logStream = (ConsoleLog*)g_pConsoleLog;
                name = form->GetFormEditorID();
                fmt = "%s  is playing  ";
            } else {
                logStream = (ConsoleLog*)g_pConsoleLog;
                name = form->GetFormEditorID();
                fmt = "%s  is not playing ";
            }
            logStream->PrintLine((void*)fmt, name);
        }
    }
    return 1;
}
