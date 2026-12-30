// name: SetDefaultOpen_Execute  // src: EXE (script command table entry 142082e10 "SetDefaultOpen": its execute function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
// sub_14035bd80: runs sub_140344ca0 and, on success with a non-null object, syncs its open-state bit, then logs under the debug TLS flag.
extern "C" void ExtraDataList_RemoveLastFinishedSequence(void* a);  // 14016eda0
extern "C" void BaseExtraList_RemoveExtraByType_0x41(void* a);  // 14016ff80
extern "C" bool BGSOpenCloseForm_SetOpenState(void* self, char a, char b);  // 1401d9eb0
extern "C" bool TESObjectREFR_GetAction(TESObjectREFR* a, unsigned int op);  // 1402e7a20
extern "C" long long TESObjectREFR_SetAction(TESObjectREFR* self, int op);  // 1402e7a40
extern "C" void TESObjectREFR_ClearAction(TESObjectREFR* self, int op);  // 1402e7ac0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char BGSSaveLoadGame_GetChange(char* a, char* b, int op);  // 140616dc0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char* DAT_143223e18;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" char str_14183e5d8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14035bd80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned openFlag = 0;
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &openFlag);
    if (!result)
        return result;
    if (apRefObject) {
        unsigned char wasOpen = TESObjectREFR_GetAction(apRefObject, 8);
        if (openFlag)
            TESObjectREFR_SetAction(apRefObject, 8);
        else
            TESObjectREFR_ClearAction(apRefObject, 8);
        unsigned char isOpen = TESObjectREFR_GetAction(apRefObject, 8);
        BaseExtraList_RemoveExtraByType_0x41((char*)apRefObject + 0x70);
        ExtraDataList_RemoveLastFinishedSequence((char*)apRefObject + 0x70);
        if (wasOpen != isOpen) {
            char hasChange = BGSSaveLoadGame_GetChange(pSaveLoadGame, (char*)apRefObject, 0x400000);
            TESObjectREFR* obj = apRefObject;
            if (hasChange)
                obj->RemoveChange(0x400000);
            else
                obj->AddChange(0x400000);
        }
        BGSOpenCloseForm_SetOpenState(apRefObject, isOpen, 1);
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    if (tls->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_SetDefaultOpenF, openFlag);
    }
    return 1;
}
