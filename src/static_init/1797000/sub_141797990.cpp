// name: Setting_uiMemoryLevelIdleCritical_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63e0 is the setting "uiMemoryLevelIdleCritical:General")
// Initialises the INI setting collection global's vptr, dispatches via vtable slot +0x10, then calls sub_140fc2320.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b63e0;

extern "C" void sub_141797990(void) {
    try {
        DAT_1420b63e0 = (void*)desc_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b63e0);
        Setting_dtor_c2320((void*)&DAT_1420b63e0);
    } catch (...) {
        throw;
    }
}
