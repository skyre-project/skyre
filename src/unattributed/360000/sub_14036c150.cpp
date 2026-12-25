// name: RevertFormList_Execute  // src: EXE (script command table entry 14208c190 "RevertFormList": its execute function)
// Checks a form/formlist script result and logs "Formlist script changes removed." or "Form %s is not a form list." when TLS flag 0x600 is set.
#include "types/BGSListForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183f160[];
extern "C" char DAT_14183f140[];

namespace {
__forceinline char TlsByte600() {
    char** tls = (char**)__readgsqword(0x58);
    return *(tls[g_tls_index] + 0x600);
}
}

extern "C" char sub_14036c150(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    BGSListForm* pformlist /* name src: FO4_PDB */ = 0;  // name was: target (GUESS medium) parsed script target, [0x1a] is a type byte
    *afReturnValue = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pformlist);  // src: GUESS (low)
    if (parsed) {
        if (pformlist) {
            if ((char)pformlist->formType == 0x5b) {
                pformlist->RemoveAllScriptAddedForms();
                if (TlsByte600()) {
                    ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_FormlistScriptChangesRemoved);
                    return 1;
                }
            } else if (TlsByte600()) {
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log output handle
                const char* name = ((char* (*)(void*))(*(BGSListForm_vtbl**)pformlist)->GetFormEditorID)(pformlist);  // src: GUESS (low) name of the target form
                logSink->PrintLine(str_FormSIsNotAFormList, name);
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
