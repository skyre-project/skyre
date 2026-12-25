// name: IsScenePlaying_Execute  // src: EXE (script command table entry 142083810 "IsScenePlaying": its execute function)
// sub_140366b40: calls sub_140344ca0 to produce v10; on success returns sub_14033b7e0(a3, v10, 0, a7), else 0.
#include "types/BGSScene.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct BGSScene;
struct TESObjectREFR;
// Opaque_14033b7e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b7e0_unused;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsScenePlaying_Condition(TESObjectREFR* a, BGSScene* b, void* c, void* d);

extern "C" char sub_140366b40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    BGSScene* parsedValue = 0;  // src: GUESS (medium)
    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue))
        return IsScenePlaying_Condition(apRefObject, parsedValue, 0, afReturnValue);
    return 0;
}
