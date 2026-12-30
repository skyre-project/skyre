// name: AddFormToFormList_Execute  // src: EXE (script command table entry 14208c140 "AddFormToFormList": its execute function)
// Calls sub_140344ca0 with a zeroed out-pair; on success logs via TLS-gated sub_14090f1b0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/BGSListForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183f130[];
extern "C" char DAT_14183f140[];

namespace {
__forceinline bool IsSystemOutput() {
    unsigned idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    char* blk = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium) per-thread block
    return blk[0x600] != 0;
}
}

extern "C" bool sub_14036c030(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* result /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    long long outPair[2];  // src: GUESS (medium) out-pair: [1] = object, [0] = second value
    outPair[1] = 0;
    outPair[0] = 0;
    *result = 0;
    if (!Script_ParseParameters((char*)self, (char*)data, off, apRefObject, (long long)apContainer, script, (long long)ctx, &outPair[1], &outPair[0]))
        return false;
    if (outPair[0] == 0 || outPair[1] == 0)
        return true;
    BGSListForm* o = (BGSListForm*)(outPair[1]);  // src: GUESS (low)
    if (o->formType == 0x5b) {
        o->AddScriptAddedForm((TESForm*)outPair[0]);  // retail 0x14036c092: rdx = the 2nd out value ([rsp+0x50])
        if (IsSystemOutput())
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_FormAdded);
        return true;
    }
    if (IsSystemOutput()) {
        ConsoleLog* g = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log sink
        void* r = (void*)o->GetFormEditorID();  // src: GUESS (low) virtual result
        g->PrintLine(str_FormSIsNotAFormList, r);
    }
    return true;
}
