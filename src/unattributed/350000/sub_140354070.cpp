// name: GetTalkedToPCParam_Execute  // src: EXE (script command table entry 142082050 "GetTalkedToPCParam": its execute function)
// sub_140354070: call sub_140344ca0 with &v9 as trailing vararg; if true, forward v9 to sub_140332000.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140354070(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* param3 /* src: GUESS (low) */, TESObjectREFR* param4 /* src: GUESS (low) */, Script* scriptPtr /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* forwardArg /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    long long outValue = 0;  // src: GUESS (medium) out-param of sub_140344ca0
    bool parsed = Script_ParseParameters(self, (char*)data, offset, param3, param4, scriptPtr, ctx, &outValue);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return Script::GetTalkedToPCConditionFunction(0, (Actor*)outValue, 0, forwardArg);
}
