// name: GetSelectedBase_Execute  // src: EXE (script command table entry 142095b00 "GetSelectedBase": its execute function)
// sub_14036ff80: GetSelectedBase-style debug log helper; returns true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_1417e3be0[];
extern "C" char str_141840dc0[];

extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14036ff80(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* ctx2 /* src: GUESS (low) */, TESObjectREFR* refOrForm /* src: GUESS (medium) */, TESObjectREFR* ctx4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* outBuf /* src: GUESS (medium) */) {
    unsigned int formId;  // src: GUESS (medium)
    unsigned int formIdCopy;  // src: GUESS (medium)
    if (refOrForm && (refOrForm->GetOriginalObjectReference()) != 0) {
        formId = refOrForm->GetOriginalObjectReference()->formID;
    } else {
        formId = 0;
    }
    formIdCopy = formId;
    Script_PutNumericIDInFloat(&formIdCopy, outBuf);
    // thread-local debug state; flag byte at +0x600 gates the log
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tls->systemOutput) {
        const char* formEditorId;  // src: GUESS (medium)
        if (refOrForm)
            formEditorId = refOrForm->GetFormEditorID();
        else
            formEditorId = str_None;
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetSelectedBaseSX, formEditorId, formIdCopy);
    }
    return 1;
}
