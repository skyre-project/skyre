// name: GetINISetting  // src: GUESS (confidence: medium) (lazy-inits INISettingCollection singleton, looks up key, falls back to INIPrefSettingCollection::Get)
// sub_140a66330: lazy-init INISettingCollection singleton and look up *a1 in it, falling back to a second collection.
#include "types/MemoryManager.h"
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" Setting* SettingCollectionList_Setting_GetPtr(SettingCollectionList* obj, const char* key);  // 14036d8e0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Setting;
struct SettingCollectionList;
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* DAT_143327860;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417ee3a0[];

extern "C" Setting* sub_140a66330(const char** keyPtr /* src: GUESS (medium) */) {
    INISettingCollection* singleton = (INISettingCollection*)INISettingCollection_SettingT_INISettingCollection_pCollection;  // src: GUESS (medium)
    const char* key = *keyPtr;  // src: GUESS (medium)
    if (!INISettingCollection_SettingT_INISettingCollection_pCollection) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        singleton = (INISettingCollection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);
        if (singleton) {
            singleton->handle = nullptr;  // handle
            *(char*)&singleton->subKey = 0;  // subKey[0]
            singleton->settings.item = nullptr;  // settings
            singleton->settings.next = nullptr;  // settings
            *(void**)singleton = INISettingCollection_vftable;  // vtable
        } else {
            singleton = 0;
        }
        INISettingCollection_SettingT_INISettingCollection_pCollection = singleton;
    }
    Setting* found = SettingCollectionList_Setting_GetPtr(singleton, key);  // src: GUESS (medium)
    if (!found) {
        const char* fallbackKey = *keyPtr;  // src: GUESS (medium)
        INISettingCollection* fallback = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium)
        return SettingCollectionList_Setting_GetPtr(fallback, fallbackKey);
    }
    return found;  // src: GUESS (low)
}
