// name: SetPCFactionAttack_Execute  // src: EXE (script command table entry 142082910 "SetPCFactionAttack": its execute function)
// sub_14035af00: calls sub_140344ca0 with a 64-bit out-slot; on success calls sub_1403b5710(v9,0x10,flag!=0) and returns 1.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TESFaction_SetFlag(TESFaction*, unsigned int, bool);  // 1403b5710

extern "C" char sub_14035af00(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* auxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* auxC /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESFaction* /* src: FO4_PDB */ pfaction /* name src: FO4_PDB */ = 0;  // name was: outValue (GUESS low) out-slot filled by the parser
    int flag = 0;
    bool r = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, auxA, (long long)apContainer, apScript, (long long)apScriptLocals, &pfaction, &flag);
    char result = r;
    if (result) {
        TESFaction_SetFlag(pfaction, 0x10, flag != 0);
        return 1;
    }
    return result;
}
