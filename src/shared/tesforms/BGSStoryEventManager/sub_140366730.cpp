// name: CreateEvent_Execute  // src: EXE (script command table entry 142089ad0 "CreateEvent": its execute function)
// sub_140366730: calls sub_140344ca0 to parse; on success runs sub_1405303c0 + sub_1405339b0 and returns 1.
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/BGSStoryEventManager.h"
#include "types/TESObjectREFR.h"
#include "types/BGSKeyword.h"
#include "global_names.h"  // global names
struct BGSKeyword;
struct BGSLocation;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void* BGSScriptEvent_ctor(void* p, BGSKeyword* apKeyword, BGSLocation* l40, TESObjectREFR* l48, TESObjectREFR* l50, int l54, int l58);  // 1405303c0
extern "C" unsigned DAT_1420b3a6c;

extern "C" char sub_140366730(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* parseArg3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unk7 /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    BGSKeyword* pkeyword /* name src: FO4_PDB */ = 0;  // name was: parsed0 (GUESS low)
    char eventData[48];  // src: GUESS (medium)
    __int64 parsed40 = 0;  // src: GUESS (low)
    TESObjectREFR* parsed48 = 0;  // src: GUESS (low)
    TESObjectREFR* parsed50 = 0;  // src: GUESS (low)
    unsigned parsed54 = 0;  // src: GUESS (low)
    unsigned parsed58 = 0;  // src: GUESS (low)
    char parsed;  // src: GUESS (medium)
    parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, parseArg3, (__int64)apContainer, apScript, (__int64)apScriptLocals,  // src: GUESS (low)
                                    (void*)&pkeyword, (void*)&parsed40, (void*)&parsed48, (void*)&parsed50, (void*)&parsed54, (void*)&parsed58);
    if (parsed) {
        BGSScriptEvent_ctor(eventData, pkeyword, (BGSLocation*)parsed40, parsed48, parsed50, parsed54, parsed58);
        BGSStoryEventManager* manager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (singleton returned by func)
        manager->AddEvent_Impl(BGSScriptEvent_uiIndex, eventData);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
