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
#include "script_execute.h"
struct TESFaction;
struct TESObjectREFR;

extern "C" char Script_GetInFactionConditionFunction(TESObjectREFR* a1, TESFaction* a2, void* a3, void* a4);  // 1403339f0

// Forwards to Script::ParseParameters (known name); the vararg slot receives the parsed value.
extern "C" char sub_1403551f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* outFloat /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    return script::ExecuteCondition(self, data, owner, secondRef, scriptObj, locals, off,
                                    [&](long long value) { return Script_GetInFactionConditionFunction(owner, (TESFaction*)value, nullptr, outFloat); });
}
