// name: SetAudioMultithreading_Execute  // src: EXE (script command table entry 142087140 "SetAudioMultithreading": its execute function)
// sub_140362390: forwards args to sub_140344ca0; on success calls sub_140ccb060 or sub_140ccafe0 via sub_140cca610 and returns 1
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct BSAudioManager;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_ResumeAudioThread(BSAudioManager* a);  // 140ccb060
extern "C" int BSAudioManager_SuspendAudioThread(BSAudioManager* a);  // 140ccafe0

extern "C" char sub_140362390(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    int parsedFlags[6];  // src: GUESS (low) output array filled by the parser
    char parseOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedFlags);  // src: GUESS (medium) parser success flag
    if (parseOk) {
        if (parsedFlags[0]) {
            unsigned long long audioManager = BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
            BSAudioManager_ResumeAudioThread((BSAudioManager*)audioManager);
        } else {
            unsigned long long audioManager = BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
            BSAudioManager_SuspendAudioThread((BSAudioManager*)audioManager);
        }
        return 1;
    }
    return parseOk;  // src: GUESS (low)
}
