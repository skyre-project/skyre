// name: GetINISetting_Execute  // src: EXE (script command table entry 14208dea0 "GetINISetting": its execute function)
// INI setting lookup: resolves a key, logs its value by type, returns 1 when handled.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Setting.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
struct SettingCollectionList;
struct TESObjectREFR;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" Setting* SettingCollectionList_Setting_GetPtr(SettingCollectionList*, const char*);  // 14036d8e0
extern "C" int Setting_DataType(const void*);  // 140fc25d0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183def0[];
extern "C" char DAT_14183df08[];
extern "C" char DAT_14183df20[];
extern "C" char DAT_14183df38[];
extern "C" char DAT_14183df50[];
extern "C" char DAT_14183df68[];
extern "C" char DAT_14183df88[];

extern "C" char sub_14034f110(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* stateA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char settingName[512] /* name src: FO4_PDB */;  // name was: keyBuf (GUESS high) (parsed key name passed to lookup)
    unsigned long long value;  // src: GUESS (medium) (widened setting value for logging)
    char handled = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, stateA, apContainer, apScript, apScriptLocals, settingName);  // src: GUESS (low)
    if (handled) {
        INISettingCollection* collection = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();  // src: GUESS (medium) (first INI collection searched, GetSingleton)
        Setting* setting = SettingCollectionList_Setting_GetPtr(collection, settingName);  // src: GUESS (medium) (setting entry for key) [retyped setting -> Setting: GUESS (confidence: medium), read off the code]
        if (setting || (setting = SettingCollectionList_Setting_GetPtr(SettingT_INIPrefSettingCollection_InitCollection(), settingName)) != 0) {
            switch (Setting_DataType(setting->name)) {
            case 0u:
                value = (*(char*)&setting->data) != 0;
                goto L7;
            case 3u:
                value = (*(unsigned*)&setting->data);
            L7:
                ConsoleLog_PrintLine(g_pConsoleLog, str_INISettingSI, settingName, value);
                goto L8;
            case 5u:
                ConsoleLog_PrintLine(g_pConsoleLog, str_INISettingSF, settingName, *(float*)&setting->data);
                return 1;
            case 6u:
                ConsoleLog_PrintLine(g_pConsoleLog, str_INISettingSS, settingName, (char*)(unsigned long long)(*(unsigned*)&setting->data));
                return 1;
            case 7u:
                ConsoleLog_PrintLine(g_pConsoleLog, str_INISettingSX, settingName, (*(unsigned*)&setting->data) >> 8);
                goto L8;
            case 8u:
                ConsoleLog_PrintLine(g_pConsoleLog, str_INISettingSX_copy2, settingName, (*(unsigned*)&setting->data));
            L8:
                handled = 1;
                break;
            default:
                ConsoleLog_PrintLine(g_pConsoleLog, str_INISettingSUNKNOWNTYPE, settingName);
                return 1;
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, str_INISettingSNOTFOUND, settingName);
            return 1;
        }
    }
    return handled;  // src: GUESS (low)
}
