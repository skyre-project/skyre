// name: SetPCFactionMurder_Execute  // src: EXE (script command table entry 1420827d0 "SetPCFactionMurder": its execute function)
// sub_14035ace0: forwards 8 args to sub_140344ca0 (Script::ParseParameters) with out-slots v9/flag; on success calls sub_1403b5710(v9,0x20,flag!=0) and returns 1.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TESFaction_SetFlag(TESFaction*, unsigned int, bool);  // 1403b5710

extern "C" char sub_14035ace0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* reserved7 /* src: GUESS (low) */, unsigned int* auiOffset /* name src: FO4_PDB */) {
    TESFaction* /* src: FO4_PDB */ pfaction /* name src: FO4_PDB */ = 0;  // name was: outValue (GUESS medium) out-slot filled by sub_140344ca0
    int outFlag = 0;  // src: GUESS (medium) out-slot filled by sub_140344ca0
    // Script::ParseParameters fills outValue/outFlag on success
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, extra3, (long long)apContainer, apScript, (long long)apScriptLocals, &pfaction, &outFlag);  // src: GUESS (medium) success flag
    if (ok) {
        if (outFlag)
            TESFaction_SetFlag(pfaction, 0x20, true);
        else
            TESFaction_SetFlag(pfaction, 0x20, false);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
