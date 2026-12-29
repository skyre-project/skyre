// name: FailAllObjectives_Execute  // src: EXE (script command table entry 14207f710 "FailAllObjectives": its execute function)
// sub_1403621e0: forwards 8 args to sub_140344ca0 (Script::ParseParameters) with a local out-slot; on success releases the slot value and returns 1.
#include "types/SCRIPT_PARAMETER.h"
#include <cstdint>
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
struct TESQuest;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESQuest_ProcessObjectives(TESQuest*);  // 1403d0020

extern "C" char sub_1403621e0(
    SCRIPT_PARAMETER* self,  // src: GUESS (medium) forwarded as ParseParameters' first arg
    char* data,  // src: GUESS (low) forwarded as ParseParameters' second arg
    long long reference /* src: GUESS (medium) */,  // src: GUESS (low) unnamed 64-bit value passed through
    long long secondRef /* src: GUESS (medium) */,  // src: GUESS (low) unnamed 64-bit value passed through
    char* script,  // src: GUESS (low) forwarded as ParseParameters' script arg
    long long ctx,  // src: GUESS (low) forwarded as ParseParameters' context arg
    long long extra,  // src: GUESS (low) unused by this wrapper
    unsigned* offset  // src: GUESS (low) forwarded as ParseParameters' offset pointer
) {
    ScriptParseSlots outValue;  // src: GUESS (medium) out-slot filled by the callee
    outValue.slot[0] = 0;
    char result = Script_ParseParameters(self, data, offset, (TESObjectREFR*)reference, (TESObjectREFR*)secondRef, script, (void*)ctx, outValue.slot);  // src: GUESS (medium) status returned by callee
    if (result) {
        // Release the value the callee handed back on success.
        TESQuest_ProcessObjectives((TESQuest*)outValue.slot[0]);
        return 1;
    }
    return result;
}
