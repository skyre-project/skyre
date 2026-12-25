// name: SetForceRun_Execute  // src: EXE (script command table entry 142082be0 "SetForceRun": its execute function)
// Dynamic-cast to Actor; call sub_140344ca0 for a flag, update +0xCC bit 1, log "SetForceRun" if TLS debug byte set.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14035b740(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    // Dynamic cast of refObj to Actor (RTDynamicCast with the Actor type info).
    Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!actor)
        return 1;
    unsigned forceFlag = 0;  // src: GUESS (medium)
    *((unsigned long long*)afReturnValue) = 0x3FF0000000000000ULL;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &forceFlag);  // src: GUESS (medium)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    // Set or clear bit 1 of the actor flags at +0xCC to match forceFlag.
    unsigned flagsOld = actor->actorState2.weaponState;  // src: GUESS (medium)
    unsigned flagsNew = forceFlag ? (flagsOld | 2u) : (flagsOld & 0xFFFFFFFDu);  // src: GUESS (medium)
    actor->actorState2.weaponState = flagsNew;
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "SetForceRun >> %0.2f");
    return 1;
}
