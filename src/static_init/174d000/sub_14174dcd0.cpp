// name: Setting_fTriggerEventDelayMS_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e478 is the setting "fTriggerEventDelayMS:Havok")
// sub_14174dcd0: init SettingT<INISettingCollection> global, dispatch via singleton vtable slot 0x10, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e478;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174dcd0(void) {
    try {
        DAT_14209e478 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e478);
        ((Setting*)&DAT_14209e478)->Destroy();
    } catch (...) {
        throw;
    }
}
