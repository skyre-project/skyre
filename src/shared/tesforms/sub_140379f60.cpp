// name: PlayTerrainEffect_Execute  // src: EXE (script command table entry 142091eb0 "PlayTerrainEffect": its execute function)
// sub_140379f60: play a terrain effect at a reference; allocate/init effect object, register on success, else log failure.
#include "types/BSTempEffect.h"
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BSTerrainEffect.h"
struct ProcessLists;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ProcessLists_AddTempEffect(void* a, BSTempEffect* b);  // 140784ad0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1431dfb70;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140379f60(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long effectRef[2];  // src: GUESS (medium)
    unsigned char paramBuf[512];  // src: GUESS (medium)
    effectRef[1] = -2;
    unsigned char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (char*)paramBuf);  // src: GUESS (medium)
    if (parsed) {
        if (apRefObject) {
            // one-time init of the effect memory manager
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSTerrainEffect* mem = (BSTerrainEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, 0);  // src: GUESS (medium)
            effectRef[0] = (long long)mem;
            BSTempEffect* effect;  // src: GUESS (medium)
            if (mem)
                effect = (BSTempEffect*)mem->Construct();
            else
                effect = 0;
            char* vtbl = *(char**)effect;  // src: GUESS (medium)
            unsigned* initResult = apRefObject->GetHandle((unsigned*)effectRef);  // src: GUESS (low)
            if ((*(unsigned char (**)(void*, unsigned char*, unsigned*, int))(vtbl + 0x1b0))(effect, paramBuf, initResult, 0)) {
                ProcessLists_AddTempEffect(ProcessLists_pInstance, effect);
            } else {
                // init failed: release the effect and log why
                ((void (*)(void*, int))(*(BSTempEffect_vtbl**)effect)->__vecDelDtor)(effect, 1);
                ConsoleLog_PrintLine(g_pConsoleLog, "Failed to initialize terrain effect (Incorrect model name? Use <model>.nif)");
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "No reference selected to play terrain effect at.");
        }
    }
    return (unsigned int)(unsigned char)(parsed);
}
