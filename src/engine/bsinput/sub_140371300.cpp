// name: RefreshINI_Execute  // src: EXE (script command table entry 14208e940 "RefreshINI": its execute function)
// Console command RefreshINI: reads the settings from the game's INI files again.
#include <string.h>
#include "game_memory.h"
#include "types/ConsoleLog.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names

extern "C" INISettingCollection* SettingT_INISettingCollection_InitCollection();  // 14019d780: the collection of Skyrim.ini
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310: the collection of SkyrimPrefs.ini
extern "C" void ConsoleLog_PrintLine(ConsoleLog* log, const char* format, ...);  // 14090f1b0: ConsoleLog::PrintLine

extern "C" ConsoleLog* DAT_1431dfb70;
extern "C" const char DAT_14332e070[];  // the folder the files are in
extern "C" const char* DAT_1420b57a8;  // "Skyrim.INI"
extern "C" const char* DAT_1420b57b0;  // "SkyrimCustom.ini"
extern "C" const char* DAT_1420b57b8;  // "SkyrimPrefs.ini"

namespace {
const int kMaxPath = 260;
const unsigned int kSettingsTag = 0x66;

__forceinline void ReadFile(INISettingCollection* settings, const char* path) {
    game::AllocationTag tag(kSettingsTag);
    if (path != settings->subKey)
        strcpy_s(settings->subKey, sizeof(settings->subKey), path);
    if (settings->OpenHandle(false)) {
        settings->ReadAllSettings();
        settings->CloseHandle();
    }
}

__forceinline void RefreshFrom(const char* fileName, char (&path)[kMaxPath], INISettingCollection* (*collection)()) {
    if (!fileName)
        return;
    strcpy_s(path, kMaxPath, BSUtilities_pPersonalPath);
    strcat_s(path, kMaxPath, fileName);
    ReadFile(collection(), path);
}
}

extern "C" bool sub_140371300() {
    char path[kMaxPath];
    RefreshFrom(pAppININame, path, SettingT_INISettingCollection_InitCollection);
    RefreshFrom(pAppCustomININame, path, SettingT_INISettingCollection_InitCollection);
    RefreshFrom(pAppPrefININame, path, SettingT_INIPrefSettingCollection_InitCollection);
    ConsoleLog_PrintLine(g_pConsoleLog, "The in-game settings have been refreshed from the Skyrim.ini file.");
    return true;
}
