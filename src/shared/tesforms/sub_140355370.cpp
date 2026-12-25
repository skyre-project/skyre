// name: GetPCIsSex_Execute  // src: EXE (script command table entry 142081380 "GetPCIsSex": its execute function)
// sub_140355370: forwards to sub_140344ca0; on success calls sub_140333890(DAT_143230778, v9[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsSexConditionFunction(TESObjectREFR* a1, int a2, void* a3, void* a4);  // 140333890
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140355370(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* a3, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, double* outValue /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    int parsed[6];  // src: GUESS (low)
    char ok = Script_ParseParameters(self, (char*)data, offset, a3, a4, a5, a6, parsed);  // src: GUESS (medium)
    // Only forward the parsed value when parsing succeeded.
    if (ok)
        return Script_GetIsSexConditionFunction((TESObjectREFR*)g_pPlayer, parsed[0], 0, outValue);
    return ok;  // src: GUESS (low)
}
