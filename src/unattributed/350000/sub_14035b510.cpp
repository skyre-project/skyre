// name: HasLinkedRef_Execute  // src: EXE (script command table entry 142085bb0 "HasLinkedRef": its execute function)
// sub_14035b510: zero *a7, call sub_140344ca0 (out-param via &a7); on success call sub_14033ea40.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasLinkedRef_Condition(TESObjectREFR* self, long long a2, long long a3, long long* outValue);  // 14033ea40

extern "C" char sub_14035b510(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* handle /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, s64* outResult /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    s64* outSlot = outResult;  // src: GUESS (medium) keeps the caller's out pointer
    outResult = 0;
    *outSlot = 0;
    bool ok = Script_ParseParameters(self, (char*)data, offset, handle, extra4, script, ctx, &outResult);  // src: GUESS (high)
    // Parse succeeded: hand the parsed result to the second routine (known as HasLinkedRef).
    if (ok)
        return HasLinkedRef_Condition(handle, (long long)outResult, 0, outSlot);
    return ok;  // src: GUESS (low)
}
