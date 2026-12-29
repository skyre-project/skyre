// name: IsTalkingActivatorActor_Execute  // src: EXE (script command table entry 142085e30 "IsTalkingActivatorActor": its execute function)
// sub_14035ff90: calls sub_140344ca0 with a local out-slot; on success forwards v10 to sub_1403388f0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_1403388f0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403388f0_context;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsTalkingActivatorActor_Condition(TESObjectREFR* a1, unsigned long long a2, void* a3, void* out);

extern "C" char sub_14035ff90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned long long parsedValue = 0;  // src: GUESS (medium) (out-slot filled by ParseParameters)
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue);  // src: GUESS (high) (tested as success flag)
    if (!ok)
        return ok;  // src: GUESS (low)
    return IsTalkingActivatorActor_Condition(apRefObject, parsedValue, 0, afReturnValue);
}
