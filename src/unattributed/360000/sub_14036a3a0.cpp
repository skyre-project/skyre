// name: IsProtected_Execute  // src: EXE (script command table entry 142087f50 "IsProtected": its execute function)
// sub_14036a3a0: calls sub_14033f8b0(a3,0,0,a7); if TLS flag +0x600 is set, logs "IsProtected >> %0.2f" with *a7; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned char Script_IsProtectedConditionFunction(char* a, char* b, char* c, char* d);  // 14033f8b0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1431dfb70[];

extern "C" char sub_14036a3a0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* value /* src: GUESS (medium) */) {
    Script_IsProtectedConditionFunction((char*)reference, 0, 0, (char*)value);
    // per-thread block indexed by a global TLS slot
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    // flag at +0x600 in the TLS block gates the log line
    if (tlsBase->systemOutput) {
        ConsoleLog_PrintLine((*(char**)g_pConsoleLog), "IsProtected >> %0.2f", *value);
    }
    return 1;
}
