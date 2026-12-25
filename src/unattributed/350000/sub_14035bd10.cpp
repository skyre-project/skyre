// name: GetDefaultOpen_Execute  // src: EXE (script command table entry 142082dc0 "GetDefaultOpen": its execute function)
// sub_14035bd10: calls sub_140336cc0(a3,0,0,a7); on success, optionally logs *a7 via sub_14090f1b0 (TLS+0x600 flag), returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char GetDefaultOpen_Condition(TESObjectREFR* a, unsigned b, unsigned c, void* d);  // 140336cc0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;

extern "C" char sub_14035bd10(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* value /* src: GUESS (medium) */) {
    char ok;  // src: GUESS (low)
    ok = GetDefaultOpen_Condition(target, 0, 0, value);  // src: GUESS (low)
    if (ok) {
        // Per-thread flag at TLS+0x600 gates the debug log of the value.
        if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, "GetDefaultOpen >> %0.2f", *value);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
