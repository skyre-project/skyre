// name: GetGraphVariableInt_Execute  // src: EXE (script command table entry 14208bd80 "GetGraphVariableInt": its execute function)
// sub_140369a90: GetGraphVariableInt script command handler
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" char GetGraphVariableInt_Condition(TESObjectREFR* self, void* graphVarName, long long a3, void* outValue);  // 14033e980
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" char sub_140369a90(SCRIPT_PARAMETER* scriptparameter, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* a4, Script* script, ScriptLocals* scriptLocals, double* output /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    char buf[260];
    char res = 1;
    if (Script_ParseParameters(scriptparameter, (char*)scriptfunctionScriptData, offset, reference, a4, script, scriptLocals, buf)) {
        if (reference)
            res = GetGraphVariableInt_Condition(reference, buf, 0, output);
        if (tls_systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, "GetGraphVariableInt >> %0.2f", *output);
        return res;
    }
    return 0;
}
