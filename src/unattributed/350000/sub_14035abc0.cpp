// name: SetPCExpelled_Execute  // src: EXE (script command table entry 142082730 "SetPCExpelled": its execute function)
// sub_14035abc0: calls sub_140344ca0 with an out-ptr pair; on success releases outObj via sub_1403b5710 and optionally calls sub_1402be530 on DAT_143230778->[+0x60].
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESFaction;
struct PlayerCharacter;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TESFaction_SetFlag(TESFaction* obj, unsigned int n, bool f);  // 1403b5710
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035abc0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESFaction* /* src: FO4_PDB */ pfaction /* name src: FO4_PDB */ = 0;  // name was: outObj (GUESS medium) out-param filled by the parser
    int outFlag = 0;  // src: GUESS (medium) out-param; selects the release path
    bool parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pfaction, &outFlag);  // src: GUESS (low)
    if (!parsed)
        return 0;
    if (outFlag) {
        TESFaction_SetFlag(pfaction, 4, true);
        TESObjectREFR* playerRef = (TESObjectREFR*)g_pPlayer;  // src: GUESS (medium) global ref cast
        TESObjectCELL* cell = playerRef->parentCell;  // src: GUESS (low)
        if (cell)
            cell->GetOwner();  // src: GUESS (low) calls TESObjectCELL::GetOwner
    } else {
        TESFaction_SetFlag(pfaction, 4, false);
    }
    return 1;
}
