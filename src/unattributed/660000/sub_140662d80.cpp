// name: SettingT<RegSettingCollection>::InitCollection  // src: FO4_PDB (SettingT<RegSettingCollection>::InitCollection, vtref sim 0.88)
// sub_140662d80: lazy singleton getter for RegSettingCollection (0x128 bytes); returns null if allocation fails.
#include "types/MemoryManager.h"
#include "types/RegSettingCollection.h"
extern "C" void* DAT_14332fe10;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1419141f0[];

extern "C" RegSettingCollection* sub_140662d80(void) {
    RegSettingCollection* settings = (RegSettingCollection*)RegSettingCollection_SettingT_RegSettingCollection_pCollection;  // src: GUESS (medium) cached singleton instance
    if (!settings) {
        // one-time init guard; 2 means already initialised
        settings = (RegSettingCollection*)MemoryManager::Instance().Allocate(0x128, 0, 0);  // src: GUESS (low)
        if (settings) {
            settings->handle = 0;
            *(char*)&settings->subKey = 0;
            settings->settings.item = 0;
            settings->settings.next = 0;
            *(void**)settings = RegSettingCollection_vftable;  // vtable pointer
            RegSettingCollection_SettingT_RegSettingCollection_pCollection = settings;
        } else {
            RegSettingCollection_SettingT_RegSettingCollection_pCollection = 0;
            return nullptr;
        }
    }
    return settings;  // src: GUESS (low)
}
