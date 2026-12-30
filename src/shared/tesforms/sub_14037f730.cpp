// name: SyncCharacterFromSaveFile_Execute  // src: EXE (script command table entry 142094ca0 "SyncCharacterFromSaveFile": its execute function)
// sub_14037f730: friend/henchman feature command; validates state, fills buffer via sub_140344ca0, iterates the character data file list.
#include "types/PlayerCharacter.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include "global_names.h"  // global names
struct BGSSaveLoadManager;
struct TESForm;
struct TESObjectREFR;
struct PlayerCharacter;

namespace {
// Struct_14037f730_charDataList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037f730_charDataList {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14037f730_charDataList) == 0x18, "Struct_14037f730_charDataList layout");
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_143223e60;
extern "C" char* DAT_1431dfb70;
extern "C" char DAT_1420b6178;
extern "C" char DAT_1418432D0[];
extern "C" char DAT_1418432F8[];
extern "C" char DAT_141843330[];

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_140623910(void* a);
extern "C" char* BGSSaveLoadManager_GetSaveFileList(void* a);  // 1406239f0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" long long BGSSaveLoadManager_WriteSaveFile(BGSSaveLoadManager* a, void* b);  // 1406236e0
extern "C" int SyncCharacterFromSave(const void* a, const void* b);  // 140384070

extern "C" char sub_14037f730(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, int* offset /* src: GUESS (low) */) {
    char paramBuf[272];  // src: GUESS (medium) output buffer filled by sub_140344ca0
    int listSpec[2];  // src: GUESS (low) args for sub_1406236e0
    TESForm* keyForm;  // src: GUESS (medium) form looked up with key 7
    long long argv[4];  // src: GUESS (low) argument table for sub_140384070
    long long ctxArg = (long long)reference;  // src: GUESS (low) passed through as callee arg
    PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium) global player ref
    if (!playerRef || playerRef->parentCell == nullptr) {
        const char* s = bEnableFriendHenchman_General ? DAT_1418432F8 : str_YouHaveToEnableThisFeatureUsingIniSetting;
        ConsoleLog_PrintLine(g_pConsoleLog, (void*)s);
        return 1;
    }
    if (!bEnableFriendHenchman_General) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_YouHaveToEnableThisFeatureUsingIniSetting);
        return 1;
    }
    memset(paramBuf, 0, 0x104);
    keyForm = TESForm_GetFormByNumericID(7);
    char ok = Script_ParseParameters(self, (char*)data, offset, (TESObjectREFR*)ctxArg, secondRef, scriptObj, locals, paramBuf);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    listSpec[0] = -1;
    listSpec[1] = 1;
    BGSSaveLoadManager_WriteSaveFile((BGSSaveLoadManager*)pSaveLoadManager, listSpec);
    Struct_14037f730_charDataList* charDataList = (Struct_14037f730_charDataList*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);  // src: GUESS (low)
    long long entryCount = charDataList->entryCount;
    if (entryCount) {
        long long** entry = (long long**)charDataList->entries;
        long long** end = entry + entryCount;
        argv[0] = (long long)paramBuf;
        argv[1] = (long long)&keyForm;
        argv[2] = (long long)&ctxArg;
        for (; entry != end; ++entry) {
            // stop at the first entry the callback rejects
            if (SyncCharacterFromSave(argv, (const void*)(**entry ? (long long)*entry : (long long)*entry)) != 1)
                break;
        }
        sub_140623910(pSaveLoadManager);
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, DAT_1418432D0);
        sub_140623910(pSaveLoadManager);
    }
    return 1;
}
