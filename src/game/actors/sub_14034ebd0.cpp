// name: GetGameSetting_Execute  // src: EXE (script command table entry 142083a90 "GetGameSetting": its execute function)
// GameSetting lookup: resolves a setting via sub_140344ca0, stores its numeric value into *outValue as double, and logs the result when the TLS debug flag is set.
#include "types/GameSettingCollection.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Setting.h"
#include "types/SettingT.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" SettingT* BSTHashMap_Find_6d960(void* a, void* b);  // 14036d960
extern "C" int Setting_DataType(const void* a);  // 140fc25d0
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;

namespace {
__forceinline char* TlsBase() {
    return *(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
}
}

// params/data/script are forwarded to the Script::ParseParameters wrapper (sub_140344ca0)
extern "C" char sub_14034ebd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char found;  // src: GUESS (high)
    char settingName[520];  // src: GUESS (medium)
    *afReturnValue = 0.0;
    found = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, settingName);  // src: GUESS (low)
    if (found) {
        GameSettingCollection* gameSettings = (GameSettingCollection*)GameSettingCollection_GetSingleton();  // src: GUESS (medium)
        Setting* setting = (Setting*)BSTHashMap_Find_6d960(gameSettings, settingName);  // src: GUESS (medium)
        if (setting) {
            // type code minus 3: 0 = integer, 2 = float, otherwise string
            int typeIndex = Setting_DataType(setting->name) - 3;  // src: GUESS (medium)
            if (typeIndex) {
                int remainingType = typeIndex - 2;  // src: GUESS (low)
                if (remainingType) {
                    if (remainingType == 1) {
                        if (TlsBase()[0x600])
                            ConsoleLog_PrintLine(g_pConsoleLog, "GameSetting %s >> '%s'", setting->name, *(char**)((char*)setting + 8));
                    } else if (TlsBase()[0x600]) {
                        ConsoleLog_PrintLine(g_pConsoleLog, "GameSetting %s >> UNKNOWN TYPE", setting->name);
                    }
                } else {
                    *afReturnValue = *(float*)((char*)setting + 8);
                    if (TlsBase()[0x600])
                        ConsoleLog_PrintLine(g_pConsoleLog, "GameSetting %s >> %.2f", setting->name, (double)*(float*)((char*)setting + 8));
                }
            } else {
                *afReturnValue = (double)(float)*(int*)((char*)setting + 8);
                if (TlsBase()[0x600])
                    ConsoleLog_PrintLine(g_pConsoleLog, "GameSetting %s >> %i", setting->name, *(int*)((char*)setting + 8));
            }
        } else if (TlsBase()[0x600]) {
            ConsoleLog_PrintLine(g_pConsoleLog, "GameSetting %s >> NOT FOUND", settingName);
        }
        return 1;
    }
    return found;  // src: GUESS (low)
}
