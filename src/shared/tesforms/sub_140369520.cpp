// name: StopReferenceEffect_Execute  // src: EXE (script command table entry 14208bb00 "StopReferenceEffect": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/BGSArtObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSArtObject;
struct TESObjectREFR;

namespace {
// Struct_140369520_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140369520_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140369520_unk00) == 0x198, "Struct_140369520_unk00 layout");
}
struct ProcessLists;

namespace {
// Struct_140369520_effectRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140369520_effectRecord {
    Struct_140369520_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    long long primaryEntry;                    // 20  src: GUESS (low)
    long long secondaryEntry;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140369520_effectRecord) == 0x30, "Struct_140369520_effectRecord layout");
}
// Visual-effect removal notifier: looks up effect record via sub_140344ca0 and logs removal.
struct TESEffectShader;
extern "C" int ProcessLists_FinishModelEffect(ProcessLists* a, TESObjectREFR* b, BGSArtObject* c);  // 140785420
extern "C" int ProcessLists_FinishShaderEffect(ProcessLists* self, TESObjectREFR* key, TESEffectShader* owner);  // 140785310
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" ProcessLists* DAT_14219e570;
extern "C" long long DAT_143230778;
extern "C" long long DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

typedef char* (*fn_1402f0b30_t)(char*);

extern "C" char sub_140369520(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    Struct_140369520_effectRecord* peffect /* name src: FO4_PDB */;  // name was: effectRecord (GUESS medium)
    char parsed;  // src: GUESS (medium)
    TESObjectREFR* effectOwner;  // src: GUESS (medium) [retyped effectOwner -> TESObjectREFR: GUESS (confidence: low), read off the code]
    peffect = 0;
    effectOwner = apRefObject;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &peffect);  // src: GUESS (low)
    if (parsed) {
        // Fall back to the default owner when the target is null.
        effectOwner = (effectOwner == 0) ? (TESObjectREFR*)g_pPlayer : effectOwner;
        {
            BGSArtObject* primaryEntry = (BGSArtObject*)(peffect->primaryEntry);  // src: GUESS (low)
            TESEffectShader* secondaryEntry = (TESEffectShader*)peffect->secondaryEntry;  // src: GUESS (low) [retyped secondaryEntry -> TESEffectShader: GUESS (confidence: low), read off the code]
            if (primaryEntry)
                ProcessLists_FinishModelEffect(ProcessLists_pInstance, effectOwner, primaryEntry);
            if (secondaryEntry)
                ProcessLists_FinishShaderEffect(ProcessLists_pInstance, effectOwner, secondaryEntry);
        }
        if (*(unsigned char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
            if (((fn_1402f0b30_t)TESObjectREFR_GetBaseFullName)((char*)effectOwner)) {
                ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
                char* targetName = ((fn_1402f0b30_t)TESObjectREFR_GetBaseFullName)((char*)effectOwner);  // src: GUESS (medium)
                char* effectName = (*(char* (**)(void*))(peffect->vtbl)->unk190)(peffect);  // src: GUESS (medium)
                ConsoleLog_PrintLine(logger, "Visual effect %s has been removed from %s", effectName, targetName);
                return 1;
            }
            ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            char* effectNameNoRef = (*(char* (**)(void*))(peffect->vtbl)->unk190)(peffect);  // src: GUESS (medium)
            logSink->PrintLine("Visual effect %s has been removed from reference", effectNameNoRef);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
