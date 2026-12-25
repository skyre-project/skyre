// name: SetPCSleepHours_Execute  // src: EXE (script command table entry 1420825a0 "SetPCSleepHours": its execute function)
// Wrapper: calls sub_140344ca0 with a local int out-slot; on success forwards that slot to sub_140741370 on the global and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void PlayerCharacter_Sleep(PlayerCharacter*, int);  // 140741370
extern "C" long long DAT_143230778;

extern "C" char sub_14035aa30(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int slots[6];  // out-slot block; only slots[0] is forwarded (src: GUESS (low))
    slots[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, slots);  // src: GUESS (low)
    if (parsed) {
        PlayerCharacter_Sleep((PlayerCharacter*)g_pPlayer, slots[0]);  // src: GUESS (low)
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
