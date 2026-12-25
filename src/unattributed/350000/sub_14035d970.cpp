// name: SetPackDuration_Execute  // src: EXE (script command table entry 142084530 "SetPackDuration": its execute function)
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
// Dynamic-cast REFR->Actor, call sub_140344ca0 for a package-duration float; if ok, optionally notify and return 1.
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_14183e650[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void AIProcess_SetPackageEndTimerValue(char* a, float b);  // 1406f7240
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14035d970(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* ctx /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float duration[6];  // src: GUESS (medium) (only [0] is used; package duration out-param)
    duration[0] = 0.0f;
    // Actor cast of the reference; the notify path needs the actor.
    Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (high) (RTDynamicCast to Actor)
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScriptLocals, ctx, &duration[0]);  // src: GUESS (medium) (result of ParseParameters)
    if (ok) {
        if (actor) {
            if (actor->currentProcess)
                AIProcess_SetPackageEndTimerValue((char*)actor->currentProcess, duration[0]);
            // Reads a per-thread flag via the TLS slot; gates the notify call.
            if (*(char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600))
                ConsoleLog_PrintLine(g_pConsoleLog, str_PackageDurationIsSetToF, (double)duration[0]);
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
