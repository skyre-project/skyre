// name: GetInCurrentLocAlias_Execute  // src: EXE (script command table entry 142085b10 "GetInCurrentLocAlias": its execute function)
// sub_14036b290: calls sub_140344ca0 with a local out-slot; on success forwards v10[0] to sub_14033a640.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_14033a640_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a640_unusedArg;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInCurrentLocAlias_Condition(TESObjectREFR* a, unsigned v, Opaque_14033a640_unusedArg* z, void* p);

extern "C" char sub_14036b290(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned outValues[6];  // src: GUESS (medium) out-slot filled by the parser
    outValues[0] = 0xFFFFFFFF;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValues);  // src: GUESS (medium)
    if (parsed)
        return GetInCurrentLocAlias_Condition(apRefObject, outValues[0], 0, afReturnValue);
    return parsed;
}
