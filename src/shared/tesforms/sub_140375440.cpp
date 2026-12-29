// name: SetDisplayPlayerID_Execute  // src: EXE (script command table entry 14208ecb0 "SetDisplayPlayerID": its execute function)
// SaveGame list filter: parse hex player ID from string, set filter, log message; returns 1 (or 0 if callee failed).
#include "types/BGSSaveLoadManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct BGSSaveLoadManager;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" long long sub_140624b10(BGSSaveLoadManager* a, int v, const void* out);
extern "C" void sub_140623910(void* a);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __declspec(dllimport) unsigned long strtoul(const char*, char**, int);
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" void* DAT_1431dfb70;

namespace {
struct StrGuard {
    const char* p;
    ~StrGuard() { BSFixedString_Release(this); }
};
}

extern "C" char sub_140375440(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* a7, unsigned* off /* src: GUESS (high) */) {
    char parseResult;  // src: GUESS (high) (result of the parse call)
    unsigned playerId;  // src: GUESS (high) (hex value of the player ID)
    unsigned filterArgs[2];  // src: GUESS (medium) (ID and zero pad passed to the filter setter)
    char* endPtr[3];  // src: GUESS (high) (strtoul end pointer)
    char hexText[520];  // src: GUESS (high) (parsed hex string buffer)
    endPtr[1] = (char*)(long long)-2;
    hexText[0] = 0;
    if (!self || (parseResult = Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, ctx, hexText)) != 0) {
        endPtr[0] = nullptr;
        playerId = strtoul(hexText, endPtr, 16);
        filterArgs[0] = playerId;
        filterArgs[1] = 0;
        pSaveLoadManager->UpdateCurrentCharacter((char*)filterArgs);
        sub_140623910(pSaveLoadManager);
        if (playerId) {
            StrGuard guard = {nullptr};  // src: GUESS (medium) (holds the player name string)
            sub_140624b10(pSaveLoadManager, playerId, &guard.p);
            ConsoleLog_PrintLine(g_pConsoleLog, "SaveGame list filtered for player ID %08X ('%s')", playerId, guard.p);
            return 1;
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "SaveGame list displaying ALL.");
        }
        return 1;
    }
    return parseResult;  // src: GUESS (low)
}
