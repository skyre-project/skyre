// name: SaveIniFiles_Execute  // src: EXE (script command table entry 14208f930 "SaveIniFiles": its execute function)
// Console command SaveIniFiles: writes the INI settings and the INI preference settings to their files.
#include "types/INISettingCollection.h"

extern "C" INISettingCollection* SettingT_INISettingCollection_InitCollection();  // 14019d780: SettingT<INISettingCollection>::InitCollection: the collection
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310: SettingT<INIPrefSettingCollection>::InitCollection
extern "C" __declspec(dllimport) int strcpy_s(char* to, size_t room, const char* from);

// Saves the settings into the collection's own file; `fileName` may be that file's name itself.
static __forceinline void SaveSettings(INISettingCollection* settings, const char* fileName) {
    char* ownName = settings->subKey;
    if (!fileName)
        *ownName = '\0';
    else if (fileName != ownName)
        strcpy_s(ownName, 0x104, fileName);

    if (settings->OpenHandle(true)) {
        settings->WriteAllSettings();
        settings->CloseHandle();
    }
}

extern "C" bool sub_140372510() {
    INISettingCollection* iniSettings = SettingT_INISettingCollection_InitCollection();
    SaveSettings(SettingT_INISettingCollection_InitCollection(), iniSettings->subKey);
    INISettingCollection* prefSettings = SettingT_INIPrefSettingCollection_InitCollection();
    SaveSettings(SettingT_INIPrefSettingCollection_InitCollection(), prefSettings->subKey);
    return true;
}
