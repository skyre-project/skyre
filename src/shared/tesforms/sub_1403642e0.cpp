// name: GetIsAlignment_Execute  // src: EXE (script command table entry 142087e60 "GetIsAlignment": its execute function)
// sub_1403642e0: dispatch via sub_140344ca0 with a local int=1 out-param; on success forward to sub_14032ff30.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" unsigned char Script_GetIsAlignmentConditionFunction(void* a, void* b, void* c, void* d);  // 14032ff30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_1403642e0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (medium) */, double* forwardArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    int outValue[6];  // src: GUESS (medium) out-param, starts at 1 for ParseParameters
    outValue[0] = 1;
    char ok = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, script, outValue);  // src: GUESS (low)
    if (ok)
        return Script_GetIsAlignmentConditionFunction(reference, (char*)(long long)outValue[0], nullptr, forwardArg);
    return ok;  // src: GUESS (low)
}
