// name: GetVATSValue_Execute  // src: EXE (script command table entry 1420869c0 "GetVATSValue": its execute function)
// sub_14032f630: forwards to sub_140344ca0 with two out-int locals; if it returns true, tail-calls sub_14032f6c0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long GetVATSValue_Condition(TESObjectREFR* a, int b, int c, long long d);  // 14032f6c0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_14032f630(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script, ScriptLocals* scriptLocals, double* result /* src: GUESS (low) */, uint32_t* offset /* src: GUESS (low) */) {
    int rightIndex = 0;
    int leftIndex = 0;
    bool r = Script_ParseParameters((char*)self, (char*)scriptfunctionScriptData, offset, reference, (long long)secondRef, script, (long long)scriptLocals, &leftIndex, &rightIndex);
    if (r)
        return GetVATSValue_Condition(reference, leftIndex, rightIndex, (long long)result);
    return r;
}
