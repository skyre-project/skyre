// name: GetSelectedRef_Execute  // src: EXE (script command table entry 142095ab0 "GetSelectedRef": its execute function)
// GetSelectedRef: read ref form id, resolve via sub_140345810, log if TLS debug flag set; returns 1.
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

extern "C" char sub_14036fef0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* cmdArgs /* src: GUESS (low) */, TESObjectREFR* selectedRef /* src: GUESS (medium) */, TESObjectREFR* cmdParam4 /* src: GUESS (low) */, Script* cmdParam5 /* src: GUESS (low) */, ScriptLocals* cmdParam6 /* src: GUESS (low) */, double* outFormIdPtr /* src: GUESS (low) */) {
    unsigned int refFormId;  // src: GUESS (medium) (read from ref+0x14)
    const char* refName;  // src: GUESS (medium) (result of vtbl call on ref)
    if (selectedRef)
        refFormId = selectedRef->formID;
    else
        refFormId = 0;
    Script_PutNumericIDInFloat(&refFormId, outFormIdPtr);
    // TLS slot holds the per-thread block; the debug flag lives at +0x600
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (low) (TLS block for debug flag)
    if (tls->systemOutput) {
        if (selectedRef)
            refName = selectedRef->GetFormEditorID();
        else
            refName = "None";
        ConsoleLog_PrintLine(g_pConsoleLog, "GetSelectedRef: %s (%08X)", refName, refFormId);
    }
    return 1;
}
