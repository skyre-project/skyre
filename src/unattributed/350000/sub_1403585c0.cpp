// name: GetHeadingAngle_Execute  // src: EXE (script command table entry 142080980 "GetHeadingAngle": its execute function)
// sub_1403585c0: wrapper over sub_140344ca0 that forwards a float* out-value to sub_1403347e0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetHeadingAngle_Condition(TESObjectREFR* self, void* pos, int a3, void* out);  // 1403347e0

extern "C" char sub_1403585c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* /* src: FO4_PDB */ pTarget /* name src: FO4_PDB */ = 0;  // name was: outFloat (GUESS medium)
    // The parser writes the parsed float through the address of outFloat.
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pTarget);  // src: GUESS (low)
    if (ok) {
        if (apRefObject && pTarget)
            return GetHeadingAngle_Condition(apRefObject, pTarget, 0, afReturnValue);
        else
            return 1;
    }
    return ok;  // src: GUESS (low)
}
