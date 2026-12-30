// name: ToggleDetectionStats_Execute  // src: EXE (script command table entry 14208f3e0 "ToggleDetectionStats": its execute function)
// AI Detection stats toggle: flips flag, queries state, refreshes stat value, optionally prints debug line.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/ProcessLists.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" long long DAT_143230778;
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_14369a278;
extern "C" char* DAT_1431dfb70;

extern "C" char sub_140372630(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // flip the AI detection stats-printing flag
    ((char*)ProcessLists_pInstance)[2] = ((char*)ProcessLists_pInstance)[2] == 0;
    long long pactor /* name src: FO4_PDB */ = 0;  // name was: outValue (GUESS medium) (out param of ParseParameters)
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pactor);  // src: GUESS (low)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    TESObjectREFR* stats = (TESObjectREFR*)pactor;  // src: GUESS (medium) (object whose +0x28 flags are tested) [retyped stats -> TESObjectREFR: GUESS (confidence: low), read off the code]
    unsigned statValue;  // src: GUESS (low)
    bool ok = pactor != 0;  // src: GUESS (low) (non-null check on the object)
    if (!ok) {
        stats = (TESObjectREFR*)g_pPlayer;
        pactor = (long long)stats;
        ok = stats != 0;
    }
    if (ok && (stats->_refCount & 0x3ff) == 0) {
        statValue = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned statOut;  // src: GUESS (low)
        // likely BSPointerHandleManager::GetHandle, fills a handle for the stats object
        BSPointerHandleManager_GetHandle(&statOut, stats);
        statValue = statOut;
    }
    ProcessLists_pInstance->statdetect = statValue;
    // per-thread data block, used to check the debug-print setting
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (TLS slot lookup)
    if (tlsData->systemOutput) {
        const char* stateStr = "Off";  // src: GUESS (high) (On/Off label)
        if (((char*)ProcessLists_pInstance)[2])
            stateStr = "On";
        ConsoleLog_PrintLine(g_pConsoleLog, "AI Detection stats printing is  %s", (void*)stateStr);
    }
    return 1;
}
