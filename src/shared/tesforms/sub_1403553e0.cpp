// name: GetPCInFaction_Execute  // src: EXE (script command table entry 1420813d0 "GetPCInFaction": its execute function)
// sub_1403339f0: forwards to sub_140344ca0; on success calls sub_1403339f0(g_handle, v9, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESFaction;
struct TESObjectREFR;
struct PlayerCharacter;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetInFactionConditionFunction(TESObjectREFR* a1, TESFaction* a2, void* a3, void* a4);  // 1403339f0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_1403553e0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* parseArg3 /* src: GUESS (low) */, TESObjectREFR* parseArg4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    char parseResult;  // src: GUESS (high)
    long long scriptHandle = 0;  // src: GUESS (medium)  // output of the parse, passed on to sub_1403339f0
    parseResult = Script_ParseParameters(self, (char*)data, offset, parseArg3, parseArg4, script, ctx, &scriptHandle);  // src: GUESS (low)
    if (!parseResult)
        return parseResult;  // src: GUESS (low)
    return Script_GetInFactionConditionFunction((TESObjectREFR*)g_pPlayer, (TESFaction*)scriptHandle, nullptr, outValue);  // sub_1403339f0 = GetInFactionCondition (known name)
}
