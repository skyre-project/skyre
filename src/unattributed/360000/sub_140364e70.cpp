// name: GetLastHitCritical_Execute  // src: EXE (script command table entry 142088950 "GetLastHitCritical": its execute function)
// sub_140364e70: calls sub_140339a00 (Condition_HasObjectFlagBit3), then logs "GetLastHitCritical" via sub_14090f1b0 (ConsoleLog::PrintLine) if TLS flag +0x600 is set; returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void GetLastHitCritical_Condition(TESObjectREFR* a, int b, int c, void* d);  // 140339a00
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e9e0[];

extern "C" char sub_140364e70(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (medium) */, TESObjectREFR* unused3 /* src: GUESS (low) */, Script* unused4 /* src: GUESS (low) */, ScriptLocals* unused5 /* src: GUESS (low) */, double* value /* src: GUESS (medium) */) {
    GetLastHitCritical_Condition(ctx, 0, 0, value);
    // per-thread block from TLS; the flag byte at +0x600 gates the log call
    if (*((char*)(*((char**)__readgsqword(0x58) + g_tls_index)) + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetLastHitCriticalF, *value);
    }
    return 1;
}
