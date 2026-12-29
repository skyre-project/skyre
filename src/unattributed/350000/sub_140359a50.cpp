// name: WakeUpPC_Execute  // src: EXE (script command table entry 1420820f0 "WakeUpPC": its execute function)
// sub_140359a50: script command dispatching player state update based on parsed integer
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/PlayerCharacter.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" long long PlayerCharacter_InterruptSleep(PlayerCharacter* self);  // 140741580

extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool sub_140359a50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    int val = 0;  // src: GUESS (medium) (parsed integer result)
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &val))
        return false;

    PlayerCharacter* state = g_pPlayer;  // src: GUESS (medium) (global player state object)
    // flag bit 4 gates the update; without it the command is a no-op
    if ((*(unsigned char*)&state->playerFlags.greetingPlayer & 4) != 0) {
        int value = val;  // src: GUESS (medium) (copy of parsed value)
        if (value < 0) {
            val = 0;
            PlayerCharacter_InterruptSleep(state);
            return true;
        }
        if (value == 0) {
            PlayerCharacter_InterruptSleep(state);
            return true;
        }
        state->Sleep_140741370(value);
    }
    return true;
}
