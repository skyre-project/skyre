// name: ClearFactionPlayerEnemyFlag_Execute  // src: EXE (script command table entry 142087910 "ClearFactionPlayerEnemyFlag": its execute function)
// sub_140363c10: forwards 8 args to sub_140344ca0 with a zeroed out-slot; on success releases the slot and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESFaction;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40

extern "C" char sub_140363c10(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char parsed;  // src: GUESS (medium)
    ScriptParseSlots slot;  // src: GUESS (medium)  out-slot, freed below on success
    slot.slot[0] = 0;
    parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, ctx, slot.slot);  // src: GUESS (low)
    if (parsed) {
        TESFaction_SetPCAnEnemy((TESFaction*)slot.slot[0], 0);  // release out-slot on success
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
