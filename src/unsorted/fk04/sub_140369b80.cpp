// name: GetGraphVariableFloat_Execute  // src: EXE (script command table entry 142087640 "GetGraphVariableFloat": its execute function)
// sub_140369b80: GetGraphVariableFloat script command handler
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" char Script_GetGraphVariableFloatConditionFunction(TESObjectREFR* a1, void* a2, void* a3, void* a4);  // 14033e9e0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_140369b80(SCRIPT_PARAMETER* scriptparameter, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* a4, Script* script, ScriptLocals* scriptLocals, double* output /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    char buf[264];
    bool res = true;
    if (!Script_ParseParameters(scriptparameter, (char*)scriptfunctionScriptData, offset, reference, a4, script, scriptLocals, buf))
        return false;
    if (reference)
        res = Script_GetGraphVariableFloatConditionFunction(reference, buf, 0, output);
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetGraphVariableFloat >> %0.2f", *output);
    return res;
}
