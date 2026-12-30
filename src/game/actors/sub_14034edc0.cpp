// name: SetGameSetting_Execute  // src: EXE (script command table entry 14208de00 "SetGameSetting": its execute function)
// sub_14034edc0: console command handler that parses and updates a GameSetting by name and logs the change.
#include "types/GameSettingCollection.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SettingT.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
struct SettingT;

extern "C" __declspec(dllimport) int atoi(const char* str);
extern "C" __declspec(dllimport) double atof(const char* str);
extern "C" __declspec(dllimport) unsigned long strtoul(const char* str, char** endptr, int base);

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" SettingT* BSTHashMap_Find_6d960(void* self, void* key);  // 14036d960
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" Setting* Setting_assign(void* self, const char* value);  // 140fc2390
extern "C" int Setting_DataType(const void* name);  // 140fc25d0

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_14034edc0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char settingValue[512] /* name src: FO4_PDB */;  // name was: val (GUESS medium) parsed value text
    char settingName[512] /* name src: FO4_PDB */;  // name was: name (GUESS medium) setting name from command parameters

    (void)afReturnValue;
    if (!Script_ParseParameters((char*)apParameters, (char*)data, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, settingName, settingValue)) {
        return false;
    }

    GameSettingCollection* collection = (GameSettingCollection*)GameSettingCollection_GetSingleton();  // src: GUESS (medium) GameSetting collection
    SettingT* setting = BSTHashMap_Find_6d960(collection, settingName);  // src: GUESS (medium) GameSetting entry found by name
    if (setting) {
        // Dispatch on the setting's type code at +0x10 (name string).
        switch (Setting_DataType(setting->name)) {
        case 0:
            *(bool*)&setting->data = atoi(settingValue) != 0;
            // Verbose logging is gated by a thread-local flag.
            if (tls_systemOutput) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "GameSetting %s >> %i",
                    (const char*)setting->name,
                    (*(int*)&setting->data));
            }
            break;
        case 3:
        case 4: {
            int iv = atoi(settingValue);  // src: GUESS (medium) new integer value
            *(int*)&setting->data = iv;
            if (tls_systemOutput) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "GameSetting %s >> %i",
                    (const char*)setting->name,
                    iv);
            }
            break;
        }
        case 5: {
            float fv = atof(settingValue);  // src: GUESS (medium) new float value
            *(float*)&setting->data = fv;
            if (tls_systemOutput) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "GameSetting %s >> %.2f",
                    (const char*)setting->name,
                    (double)fv);
            }
            break;
        }
        case 6:
            Setting_assign(setting, settingValue);
            if (tls_systemOutput) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "GameSetting %s >> '%s'",
                    (const char*)setting->name,
                    (*(const char**)&setting->data));
            }
            break;
        case 7: {
            // Colour-style value: stored shifted left by 8, logged without the shift.
            unsigned long uv = strtoul(settingValue, nullptr, 16) << 8;  // src: GUESS (medium) new packed value
            *(unsigned long*)&setting->data = uv;
            if (tls_systemOutput) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "GameSetting %s >> %06x",
                    (const char*)setting->name,
                    uv >> 8);
            }
            break;
        }
        case 8: {
            unsigned long uv = strtoul(settingValue, nullptr, 16);  // src: GUESS (medium) new hex value
            *(unsigned long*)&setting->data = uv;
            if (tls_systemOutput) {
                ConsoleLog_PrintLine(
                    g_pConsoleLog,
                    "GameSetting %s >> %08x",
                    (const char*)setting->name,
                    uv);
            }
            break;
        }
        default:
            ConsoleLog_PrintLine(g_pConsoleLog, "GameSetting %s >> UNKNOWN TYPE", settingName);
            break;
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "GameSetting %s >> NOT FOUND", settingName);
    }

    return true;
}
