// name: StopMagicShaderVisuals_Execute  // src: EXE (script command table entry 142084620 "StopMagicShaderVisuals": its execute function)
// sub_14035dd60: if sub_140344ca0 succeeds, report shader effect removal for a reference/target and return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
struct ProcessLists;
struct TESEffectShader;
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" int ProcessLists_FinishShaderEffect(ProcessLists* self, TESObjectREFR* key, TESEffectShader* owner);  // 140785310
extern "C" char str_14183e678[];
extern "C" char str_14183e6a0[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" long long DAT_143230778;
extern "C" long long DAT_1431dfb70;
extern "C" float DAT_1417e2820;

typedef long long (*ret_fn_t)(char*);

extern "C" char sub_14035dd60(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* target = apRefObject;  // src: GUESS (medium) [retyped target -> TESObjectREFR: GUESS (confidence: low), read off the code]
    TESEffectShader* pshader /* name src: FO4_PDB */ = 0;  // name was: effectId (GUESS medium) [retyped effectId -> TESEffectShader: GUESS (confidence: low), read off the code]
    float f = kFloat_Neg1;  // src: GUESS (low)
    // Script::ParseParameters reads the script arguments into effectId and f.
    char result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pshader, &f);  // src: GUESS (medium)
    if (result) {
        // Fall back to the default target when the caller passed none.
        if (!target)
            target = (TESObjectREFR*)g_pPlayer;
        // TESForm::NotifyEntriesRemoved for the target.
        ProcessLists_FinishShaderEffect(ProcessLists_pInstance, target, pshader);
        if (((ret_fn_t)TESObjectREFR_GetBaseFullName)((char*)target)) {
            ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            const char* targetName = (const char*)((ret_fn_t)TESObjectREFR_GetBaseFullName)((char*)target);  // src: GUESS (low)
            // ConsoleLog::PrintLine with the target name.
            logHandle->PrintLine(str_ShaderEffectHasBeenRemovedFromS, targetName);
        } else {
            // ConsoleLog::PrintLine with the fallback message.
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_ShaderEffectHasBeenRemovedFromReference);
        }
        return 1;
    }
    return result;
}
