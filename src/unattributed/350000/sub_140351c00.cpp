// name: IsCurrentSpell_Execute  // src: EXE (script command table entry 14208a480 "IsCurrentSpell": its execute function)
// sub_140351c00: if sub_140344ca0 succeeds, forward to sub_140337270 with out-value v10 (else return 0)
#include "types/MagicItem.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char IsCurrentSpell_Condition(TESObjectREFR* self, long long slot, long long spell, unsigned long long* result);  // 140337270

extern "C" char sub_140351c00(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned uiCastingSource /* name src: FO4_PDB */ = 0xFFFFFFFF;  // name was: parsedValue (GUESS medium) out-value filled by ParseParameters
    MagicItem* /* src: FO4_PDB */ pcheckSpell /* name src: FO4_PDB */ = 0;  // name was: parsedExtra (GUESS low) second out-value
    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uiCastingSource, &pcheckSpell))
        return IsCurrentSpell_Condition(apRefObject, uiCastingSource, (long long)pcheckSpell, (unsigned long long*)afReturnValue);
    return 0;
}
