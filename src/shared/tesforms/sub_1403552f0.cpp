// name: GetPCIsRace_Execute  // src: EXE (script command table entry 142081330 "GetPCIsRace": its execute function)
// sub_1403552f0: zero-init local, call sub_140344ca0; on success tail-call sub_140333790 with global ctx.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESFaction;
struct TESObjectREFR;
struct PlayerCharacter;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsRaceConditionFunction(TESObjectREFR* a1, TESFaction* a2, void* a3, void* a4);  // 140333790
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_1403552f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* parseArg3 /* src: GUESS (low) */, TESObjectREFR* parseArg4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    char parseResult;  // src: GUESS (high)
    long long scriptHandle = 0;  // src: GUESS (medium)  // output of the parse, passed on to Script_GetIsRaceConditionFunction
    parseResult = Script_ParseParameters(self, (char*)data, offset, parseArg3, parseArg4, script, ctx, &scriptHandle);  // src: GUESS (low)
    if (!parseResult)
        return parseResult;  // src: GUESS (low)
    return Script_GetIsRaceConditionFunction((TESObjectREFR*)g_pPlayer, (TESFaction*)scriptHandle, nullptr, outValue);  // Script_GetIsRaceConditionFunction = GetInFactionCondition (known name)
}
