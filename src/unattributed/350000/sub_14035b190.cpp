// name: GetContainer_Execute  // src: EXE (script command table entry 142082b40 "GetContainer": its execute function)
// sub_14035b190: optionally fetches a container id via sub_140345810, zeroes the out-qword, logs "GetContainer" when the TLS debug flag is set, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_14183e500[];

extern "C" char sub_14035b190(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedA2 /* src: GUESS (low) */, TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (medium) */, Script* unusedA5 /* src: GUESS (low) */, ScriptLocals* unusedA6 /* src: GUESS (low) */, double* outParam /* src: GUESS (medium) */) {
    unsigned int* outPtr = (unsigned int*)outParam;  // src: GUESS (medium)
    unsigned int containerId = 0;  // src: GUESS (medium)
    unsigned int* idSlot = (unsigned int*)&outParam;  // src: GUESS (medium)
    *idSlot = 0;
    *(unsigned long long*)outPtr = 0;
    if (refA && sourceRef) {
        // container id is read from the source reference and resolved by the helper
        *idSlot = sourceRef->formID;
        Script_PutNumericIDInFloat(idSlot, outPtr);
        containerId = *idSlot;
    }
    // per-thread data block for the current thread (TLS slot index in DAT_14369a278)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    if (tlsData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetContainerX, (int)containerId);
    return 1;
}
