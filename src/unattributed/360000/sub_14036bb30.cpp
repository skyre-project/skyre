// name: IsFurnitureAnimType_Execute  // src: EXE (script command table entry 14208aa20 "IsFurnitureAnimType": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_IsFurnitureAnimTypeConditionFunction(Actor* a, int b, int c, long long* d);  // 14033b080

// sub_14036bb30: forwards to sub_140344ca0 (Script::ParseParameters) with an out-int; on success calls sub_14033b080 with that value.
extern "C" char sub_14036bb30(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* ctxB /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* out /* src: GUESS (medium) */, int* off /* src: GUESS (medium) */) {
    int outValue[6];  // out-param filled by the parser (src: GUESS (low))
    outValue[0] = 0;
    char succeeded = Script_ParseParameters(self, (char*)data, off, ctxA, ctxB, script, ctx, outValue);  // src: GUESS (medium)
    if (succeeded)
        return Script_IsFurnitureAnimTypeConditionFunction((Actor*)ctxA, outValue[0], 0, (long long*)out);  // src: GUESS (low)
    return succeeded;  // src: GUESS (low)
}
