// name: StopMagicEffectVisuals_Execute  // src: EXE (script command table entry 142084670 "StopMagicEffectVisuals": its execute function)
// sub_14035de50 — script command handler to stop/remove a visual effect from a reference
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/BGSArtObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSArtObject;
struct ProcessLists;
struct TESEffectShader;
struct TESObjectREFR;

// Opaque_14035de50_effectB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035de50_effectB;

namespace {
// Struct_14035de50_effectBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035de50_effectBase {
    unsigned char _pad_0[0x20];
    void* artObject;                        // 20  src: GUESS (medium)
    void* effectShader;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035de50_effectBase) == 0x30, "Struct_14035de50_effectBase layout");
}

namespace {
// Struct_14035de50_effectRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035de50_effectRef {
    unsigned char _pad_0[0x98];
    void* effectShader;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x50];
    void* artObject;  // F0  src: GUESS (medium)
    unsigned char _pad_F8[0x28];
    void* effectBase;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_14035de50_effectRef) == 0x128, "Struct_14035de50_effectRef layout");
}

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" int ProcessLists_FinishShaderEffect(ProcessLists* self, TESObjectREFR* a2, TESEffectShader* a3);  // 140785310
extern "C" int ProcessLists_FinishModelEffect(ProcessLists* self, TESObjectREFR* a2, BGSArtObject* a3);  // 140785420

extern "C" float DAT_1417e2820;
extern "C" char* DAT_143230778;
extern "C" char* DAT_14219e570;
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_14035de50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedOut /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float distance = kFloat_Neg1;  // src: GUESS (low)
    Struct_14035de50_effectRef* peffect /* name src: FO4_PDB */ = nullptr;  // name was: effectRef (GUESS medium)
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (char*)apScriptLocals, (char**)&peffect, &distance))
        return false;

    TESObjectREFR* target = (TESObjectREFR*)(apRefObject ? ((char*)apRefObject) : g_pPlayer);  // src: GUESS (high)
    Struct_14035de50_effectBase* effectBase = (Struct_14035de50_effectBase*)peffect->effectBase;  // src: GUESS (medium)
    BGSArtObject* effectA = (BGSArtObject*)(effectBase ? *(char**)&effectBase->artObject : *(char**)&peffect->artObject);  // src: GUESS (low)
    Opaque_14035de50_effectB* effectB = (Opaque_14035de50_effectB*)(effectBase ? *(char**)&effectBase->effectShader : *(char**)&peffect->effectShader);  // src: GUESS (low)

    // remove both effect slots when present
    if (effectA)
        ProcessLists_FinishModelEffect((ProcessLists*)ProcessLists_pInstance, target, effectA);
    if (effectB)
        ProcessLists_FinishShaderEffect((ProcessLists*)ProcessLists_pInstance, target, (TESEffectShader*)effectB);

    if (tls_systemOutput != 0) {
        typedef const char* (*GetNameFn)(char*);
        if (((GetNameFn)TESObjectREFR_GetBaseFullName)((char*)target)) {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            const char* refName = ((GetNameFn)TESObjectREFR_GetBaseFullName)((char*)target);  // src: GUESS (high)
            logger->PrintLine("Visual effect has been removed from %s", refName);
            return true;
        }
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "Visual effect has been removed from reference");
    }
    return true;
}
