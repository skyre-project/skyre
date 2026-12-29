// name: SetINISetting_Execute  // src: EXE (script command table entry 14208de50 "SetINISetting": its execute function)
// sub_14034f2f0: Console command handler for SetINI (parses and updates an INISetting by name and value)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/INISettingCollection.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431dfb70;

extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" __declspec(dllimport) double atof(const char*);
extern "C" __declspec(dllimport) unsigned long strtoul(const char*, char**, int);

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* SettingCollectionList_Setting_GetPtr(void* self, const char* apID);  // 14036d8e0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* Setting_assign(char* self, const char* value);  // 140fc2390
extern "C" int Setting_DataType(const void* name);  // 140fc25d0

namespace {
struct Setting {
    void* vftable;
    union {
        bool b;
        int i;
        unsigned int u;
        float f;
    } data;
    const char* name;
};

__forceinline bool IsConsoleOutputEnabled() {
    char** tls = (char**)__readgsqword(0x58);
    return tls[_tls_index][0x600] != 0;
}
}

extern "C" bool sub_14034f2f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unk7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char settingName[512] /* name src: FO4_PDB */;  // name was: nameBuf (GUESS high) (parsed setting name)
    char settingValue[512] /* name src: FO4_PDB */;  // name was: valBuf (GUESS high) (parsed setting value text)

    if (!Script_ParseParameters((char*)apParameters, (char*)data, auiOffset, unk3, (long long)apContainer, apScript, (long long)apScriptLocals, settingName, settingValue)) {
        return false;
    }

    // Look up in the game INI collection first, then the user one.
    Setting* setting = (Setting*)SettingCollectionList_Setting_GetPtr(SettingT_INISettingCollection_InitCollection(), settingName);  // src: GUESS (high) (lookup result)
    if (!setting) {
        setting = (Setting*)SettingCollectionList_Setting_GetPtr(SettingT_INIPrefSettingCollection_InitCollection(), settingName);
        if (!setting) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> NOT FOUND", settingName);
            return true;
        }
    }

    switch (Setting_DataType(setting->name)) {
    case 0: {
        bool v = atoi(settingValue) != 0;
        setting->data.b = v;
        if (IsConsoleOutputEnabled()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> %i", settingName, v);
        }
        break;
    }
    case 3: {
        int v = atoi(settingValue);
        setting->data.i = v;
        if (IsConsoleOutputEnabled()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> %i", settingName, v);
        }
        break;
    }
    case 4: {
        int v = atoi(settingValue);
        if (v < 0) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> Invalid Value", settingName);
        } else {
            setting->data.u = v;
        }
        if (IsConsoleOutputEnabled()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> %u", settingName, setting->data.u);
        }
        break;
    }
    case 5: {
        float v = atof(settingValue);
        setting->data.f = v;
        if (IsConsoleOutputEnabled()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> %.2f", settingName, v);
        }
        break;
    }
    case 6: {
        Setting_assign((char*)setting, settingValue);
        if (IsConsoleOutputEnabled()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> '%s'", settingName, setting->data.u);
        }
        break;
    }
    case 7: {
        unsigned int v = strtoul(settingValue, nullptr, 16) << 8;
        setting->data.u = v;
        if (IsConsoleOutputEnabled()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> %06x", settingName, v >> 8);
        }
        break;
    }
    case 8: {
        unsigned int v = strtoul(settingValue, nullptr, 16);
        setting->data.u = v;
        if (IsConsoleOutputEnabled()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> %08x", settingName, v);
        }
        break;
    }
    default:
        ConsoleLog_PrintLine(g_pConsoleLog, "INISetting %s >> UNKNOWN TYPE", settingName);
        break;
    }

    return true;
}
