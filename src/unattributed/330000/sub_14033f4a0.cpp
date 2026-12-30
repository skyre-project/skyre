// name: PlayerKnows_Condition  // src: EXE (script command table entry 1420884a0 "PlayerKnows": its condition function)
// sub_14033f4a0: stores a bool-derived double into *a4 and, when the TLS debug flag is set, logs player knowledge state.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_14033f4a0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f4a0_a3;

extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839980[];
extern "C" char DAT_141839988[];
extern "C" char DAT_141839998[];

extern "C" char sub_14033f4a0(TESObjectREFR* self /* src: GUESS (low) */, TESForm* actor /* src: GUESS (medium) */, Opaque_14033f4a0_a3* a3 /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    *out = 0.0;
    if (!actor)
        return 1;
    double flagValue = (double)(int)(unsigned char)actor->GetKnown();  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    *out = flagValue;
    // TLS debug flag gates the logging path
    if (tlsBlock->systemOutput) {
        ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        void* stateName = (void*)actor->GetFormEditorID();  // src: GUESS (low)
        const char* boolText = str_DoesnTKnow;  // src: GUESS (medium)
        if (fabs(flagValue) > 0.0001)
            boolText = str_Knows;
        ConsoleLog_PrintLine(logStream, str_PlayerSS, boolText, stateName);
    }
    return 1;
}
