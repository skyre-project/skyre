// name: GetEquippedShout_Execute  // src: EXE (script command table entry 142089f80 "GetEquippedShout": its execute function)
// sub_14035a180: zero-init out slot, call sub_140344ca0 with forwarded args, on success call sub_14033b490, return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
struct TESShout;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetEquippedShout_Condition(TESObjectREFR* a1, TESShout* expectedId, void* a3, void* outValue);  // 14033b490

extern "C" char sub_14035a180(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* out /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    TESForm* parsed[3];  // src: GUESS (medium) out slot filled by the parser (the shout form); only [0] is read
    parsed[0] = 0;
    // Parser fills parsed[0]; sub_14033b490 (TESShout::IsShoutMatch) only runs when parsing succeeds.
    if (Script_ParseParameters(self, (char*)data, offset, targetRef, sourceRef, script, ctx, parsed)) {
        GetEquippedShout_Condition(targetRef, (TESShout*)parsed[0], 0, out);
    }
    return 1;
}
