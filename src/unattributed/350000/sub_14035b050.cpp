// name: GetActionRef_Execute  // src: EXE (script command table entry 142082aa0 "GetActionRef": its execute function)
// sub_14035b050: GetActionRef-style lookup; zero *outRef, fill it from srcRef's +0x14 field, optional debug log, return true.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14035b050_srcRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035b050_srcRef;

extern "C" unsigned long long TESObjectREFR_GetActionRef(void* a);  // 1402e7b50
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* sub_1402e7b50_v(char* a);
#pragma comment(linker, "/alternatename:sub_1402e7b50_v=sub_1402e7b50")

extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183e490[];

extern "C" char sub_14035b050(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* ctx2 /* src: GUESS (low) */, Opaque_14035b050_srcRef* srcRef /* src: GUESS (medium) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* outRef /* src: GUESS (medium) */) {
    s64* outBuf = (s64*)outRef;  // src: GUESS (medium) output buffer, same address as outRef
    *(unsigned int*)&outRef = 0;
    *outBuf = 0;
    if (srcRef && sub_1402e7b50_v((char*)srcRef)) {
        *(unsigned int*)&outRef = *(unsigned int*)((char*)sub_1402e7b50_v((char*)srcRef) + 0x14);
        Script_PutNumericIDInFloat(&outRef, outBuf);
    }
    // debug log gated by a per-thread flag byte at +0x600 of the thread's slot
    if (*(char*)(*(char**)(__readgsqword(0x58) + (unsigned int)g_tls_index * 8) + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetActionRefX, (int)*(unsigned int*)&outRef);
    }
    return 1;
}

#pragma comment(linker, "/include:sub_1402e7b50")
