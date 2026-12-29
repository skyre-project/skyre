// name: CompleteAllObjectives_Execute  // src: EXE (script command table entry 142087050 "CompleteAllObjectives": its execute function)
// sub_140362170: forwards 8 args to sub_140344ca0 with a local out-slot; on success calls sub_1403cffd0(slot) and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
struct TESQuest;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_1403cffd0(TESQuest* self);

extern "C" char sub_140362170(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptPtr /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, int* outOffset /* src: GUESS (medium) */) {
    ScriptParseSlots outSlot;  // src: GUESS (medium) (out-slot filled by ParseParameters)
    outSlot.slot[0] = 0;
    char ok = Script_ParseParameters(self, (char*)data, outOffset, reference, secondRef, scriptPtr, ctx, outSlot.slot);  // src: GUESS (medium)
    if (ok) {
        sub_1403cffd0((TESQuest*)outSlot.slot[0]);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
