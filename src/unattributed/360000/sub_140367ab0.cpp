// name: HasAssociationType_Execute  // src: EXE (script command table entry 142083b30 "HasAssociationType": its execute function)
// sub_140367ab0: calls sub_140344ca0 to fill a 64-bit out-value; on success forwards it to sub_14033c630.
#include "types/BGSAssociationType.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char HasAssociationType_Condition(TESObjectREFR* self, TESObjectREFR* targetRef, BGSAssociationType* assocType, double* outScore);  // 14033c630

extern "C" char sub_140367ab0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    BGSAssociationType* outData = 0;  // src: GUESS (low) out-value filled by the parser (the association type, passed third)
    TESObjectREFR* outSecond = 0;  // src: GUESS (low) second out-value [retyped outSecond -> TESObjectREFR: GUESS (confidence: low), read off the code]
    long long* volatile pz = (long long*)&outSecond;
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (long long)&outData, pz))
        return HasAssociationType_Condition(apRefObject, outSecond, outData, afReturnValue);
    return 0;
}
