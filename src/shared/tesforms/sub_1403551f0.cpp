// name: GetInFaction_Execute  // src: EXE (script command table entry 1420800c0 "GetInFaction": its execute function)
// sub_1403551f0: zero-init local, call sub_140344ca0 with &local as vararg; if true, forward to sub_1403339f0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESFaction;
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetInFactionConditionFunction(TESObjectREFR* a1, TESFaction* a2, void* a3, void* a4);  // 1403339f0

// Forwards to Script::ParseParameters (known name); the vararg slot receives the parsed value.
extern "C" char sub_1403551f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* outFloat /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    ScriptParseSlots parsed;  // src: GUESS (medium) out-slot for ParseParameters
    parsed.slot[0] = 0;
    char ok = Script_ParseParameters(self, (char*)data, off, owner, secondRef, scriptObj, locals, parsed.slot);  // src: GUESS (medium)
    if (ok)
        return Script_GetInFactionConditionFunction(owner, (TESFaction*)parsed.slot[0], nullptr, outFloat);
    return ok;  // src: GUESS (low)
}
