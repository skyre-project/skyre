// name: SavePreferences  // src: GUESS (confidence: medium) (saves two other objects, then writes all settings of the INI preference collection to its own file)
// Writes the player's settings to the INI file of the preferences.
#include <string.h>
#include "types/INIPrefSettingCollection.h"
#include "global_names.h"  // global names

extern "C" INIPrefSettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310: the collection
extern "C" void sub_140cf9920(void* object);
extern "C" void TESObjectREFR_GetWeightInContainer(void* object);  // 1402e8690
extern "C" void* DAT_143204b30;
extern "C" void* DAT_143230778;

static __forceinline void SetFileName(INIPrefSettingCollection* collection, const char* fileName) {
    if (!fileName)
        collection->subKey[0] = '\0';
    else if (fileName != collection->subKey)
        strcpy_s(collection->subKey, sizeof(collection->subKey), fileName);
}

extern "C" void sub_1409a7410() {
    sub_140cf9920(g_Main_ctor_ptr);
    TESObjectREFR_GetWeightInContainer(g_pPlayer);
    const char* fileName = SettingT_INIPrefSettingCollection_InitCollection()->subKey;
    INIPrefSettingCollection* collection = SettingT_INIPrefSettingCollection_InitCollection();
    SetFileName(collection, fileName);
    auto* vtbl = *(INIPrefSettingCollection_vtbl* const*)collection;
    if (((bool (*)(INIPrefSettingCollection*, bool))vtbl->OpenHandle)(collection, true)) {
        collection->WriteAllSettings();
        ((void (*)(INIPrefSettingCollection*))vtbl->CloseHandle)(collection);
    }
}
