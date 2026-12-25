// name: ModAmountSoldStolen_Execute  // src: EXE (script command table entry 142082640 "ModAmountSoldStolen": its execute function)
// sub_14035aad0: forwards 8 args to sub_140344ca0 with a local out-counter; on success adds it to the global at +0x91C and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

// Wrapper around Script::ParseParameters that accumulates the parsed count into a global.
extern "C" char sub_14035aad0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned parsedCount = 0;  // src: GUESS (medium) out-counter filled by the callee
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedCount);  // src: GUESS (medium)
    if (ok) {
        (*(unsigned*)&g_pPlayer->amountStolenSold) += parsedCount;
        return 1;
    }
    return ok;  // src: GUESS (low)
}
