// name: GetPCIsClass_Execute  // src: EXE (script command table entry 1420812e0 "GetPCIsClass": its execute function)
// sub_140355270: if sub_140344ca0 succeeds, forward v9[0] to sub_1403336f0 with the global context.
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
extern "C" char GetIsClass_Condition(TESObjectREFR* a1, TESFaction* a2, void* a3, void* a4);  // 1403336f0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140355270(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* parseArg3 /* src: GUESS (low) */, TESObjectREFR* parseArg4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    char parseResult;  // src: GUESS (high)
    long long scriptHandle = 0;  // src: GUESS (medium)  // output of the parse, passed on to GetIsClass_Condition
    parseResult = Script_ParseParameters(self, (char*)data, offset, parseArg3, parseArg4, script, ctx, &scriptHandle);  // src: GUESS (low)
    if (!parseResult)
        return parseResult;  // src: GUESS (low)
    return GetIsClass_Condition((TESObjectREFR*)g_pPlayer, (TESFaction*)scriptHandle, nullptr, outValue);  // GetIsClass_Condition = GetInFactionCondition (known name)
}
