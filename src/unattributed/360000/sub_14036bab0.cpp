// name: IsInFurnitureState_Execute  // src: EXE (script command table entry 14208b3d0 "IsInFurnitureState": its execute function)
// sub_14036bab0: thunk that calls sub_140344ca0 with a local out-slot, then forwards v10[0] to sub_14033aff0 on success.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_IsInFurnitureStateConditionFunction(Actor* a1, unsigned a2, long long a3, long long* a4);  // 14033aff0

extern "C" char sub_14036bab0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* auxArg /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* out /* src: GUESS (medium) */, int* off /* src: GUESS (medium) */) {
    unsigned outValues[6];  // src: GUESS (medium)
    outValues[0] = 0;
    // parse into a local out-slot; outValues[0] is only used when parsing succeeds
    char parsed = Script_ParseParameters(self, (char*)data, off, refr, auxArg, scriptObj, ctx, outValues);  // src: GUESS (medium)
    if (parsed)
        return Script_IsInFurnitureStateConditionFunction((Actor*)refr, outValues[0], 0, (long long*)out);
    return parsed;  // src: GUESS (low)
}
