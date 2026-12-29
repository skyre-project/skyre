// name: GetConcussed_Execute  // src: EXE (script command table entry 142088310 "GetConcussed": its execute function)
// sub_1403648f0: calls sub_140344ca0 with a stack out-slot; on success forwards to sub_1403398c0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" unsigned char Script_GetConcussedConditionFunction(char* a, char* b, char* c, char* d);  // 1403398c0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

// Stack out-slot receives the parsed value; forwarded to sub_1403398c0 on success.
extern "C" char sub_1403648f0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* extra /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    long long parsedValue = 0;  // src: GUESS (medium)
    bool parsed = Script_ParseParameters(self, (char*)data, off, owner, secondRef, script, ctx, &parsedValue);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return Script_GetConcussedConditionFunction((char*)owner, (char*)parsedValue, 0, (char*)extra);
}
