// name: StopScene_Execute  // src: EXE (script command table entry 1420829b0 "StopScene": its execute function)
// sub_140366ad0: calls sub_140344ca0 with a stack-local out slot; if it yields a non-null pointer, releases it via sub_1403a8060.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
struct BGSScene;
struct TESObjectREFR;
struct TESQuest;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void BGSScene_SetSceneActive(void* self, char enable, BGSScene* p3, TESQuest* p4);  // 1403a8060

extern "C" char sub_140366ad0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outRef[3];  // src: GUESS (medium) out slot filled by the parser
    outRef[0] = 0;
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outRef))
        return 0;
    // Parser handed back a live pointer; release it (enable = 0).
    if (outRef[0])
        ((void (*)(long long*, char))BGSScene_SetSceneActive)((long long*)outRef[0], 0);
    return 1;
}
