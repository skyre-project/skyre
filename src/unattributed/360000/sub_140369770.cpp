// name: IsRotating_Execute  // src: EXE (script command table entry 1420803e0 "IsRotating": its execute function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
// sub_140369770: calls sub_14033e6e0; if TLS flag +0x600 is set, logs whether *a7 exceeds 0.0001 (actor rotating).
#include <windows.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" unsigned char IsRotating_Condition(TESObjectREFR*, int, int, void*);  // 14033e6e0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" double DAT_141829418;
extern "C" char DAT_141839840[];
extern "C" char DAT_141839848[];
extern "C" char DAT_14183ef50[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140369770(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, double* rotationDelta /* src: GUESS (medium) */) {
    unsigned char handled = IsRotating_Condition(reference, 0, 0, rotationDelta);  // src: GUESS (low)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // the TLS block (one deref) // src: GUESS (medium)
    if (tls->systemOutput) {
        const char* msg = str_False;  // src: GUESS (low)
        if (fabs(*rotationDelta) > kVec4_Neg1p889097e26_0p6023999_4p712389_0)
            msg = str_True;
        ConsoleLog_PrintLine(g_pConsoleLog, str_TheActorIsRotatingS, msg);
    }
    return (unsigned int)(unsigned char)(handled);
}
