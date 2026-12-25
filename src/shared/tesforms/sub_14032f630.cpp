// name: GetVATSValue_Execute  // src: EXE (script command table entry 1420869c0 "GetVATSValue": its execute function)
// sub_14032f630: forwards to sub_140344ca0 with two out-int locals; if it returns true, tail-calls sub_14032f6c0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long GetVATSValue_Condition(TESObjectREFR* a, int b, int c, long long d);  // 14032f6c0

extern "C" long long sub_14032f630(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* a4, Script* script, ScriptLocals* scriptLocals, double* a7, uint32_t* a8) {
    int x50 = 0;
    int x54 = 0;
    bool r = Script_ParseParameters((char*)self, (char*)scriptfunctionScriptData, a8, reference, (long long)a4, script, (long long)scriptLocals, &x54, &x50);
    if (r)
        return GetVATSValue_Condition(reference, x54, x50, (long long)a7);
    return r;
}
