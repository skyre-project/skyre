// name: ClearQuestAliases_Execute  // src: EXE (script command table entry 14208d400 "ClearQuestAliases": its execute function)
// sub_1403749c0: forwards to sub_140344ca0 via a local out-slot; on success releases the slot's value and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
struct TESQuest;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESQuest_ClearAliases(TESQuest* p);  // 1403d44b0

extern "C" char sub_1403749c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    ScriptParseSlots outSlot;  // src: GUESS (medium) out-slot filled by ParseParameters
    outSlot.slot[0] = 0;
    bool parsed = Script_ParseParameters(self, (char*)data, off, targetRef, sourceRef, script, ctx, outSlot.slot);  // src: GUESS (medium)
    if (parsed) {
        if (outSlot.slot[0])
            TESQuest_ClearAliases((TESQuest*)outSlot.slot[0]);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
