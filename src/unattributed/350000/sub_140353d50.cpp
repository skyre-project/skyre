// name: GetItemCount_Execute  // src: EXE (script command table entry 14207f940 "GetItemCount": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESForm;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetItemCountConditionFunction(TESObjectREFR* a, TESForm* b, void* c, void* d);  // 140331740

// Calls sub_140344ca0 with a local out-slot; on success forwards the parsed value to sub_140331740.
extern "C" char sub_140353d50(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (medium) */, double* ctx /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    long long parsedValue[1];  // src: GUESS (medium) out-slot filled by ParseParameters
    parsedValue[0] = 0;
    char parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, script, parsedValue);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return Script_GetItemCountConditionFunction(reference, (TESForm*)parsedValue[0], 0, ctx);  // src: GUESS (low)
}
