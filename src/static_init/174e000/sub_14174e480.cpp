// name: Setting_bFogEnabled_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e850 is the setting "bFogEnabled:Weather")
// sub_14174e480: store SettingT<INISettingCollection> vftable into global, call singleton vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e850;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174e480(void) {
    try {
        DAT_14209e850 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e850);
        ((Setting*)&DAT_14209e850)->Destroy();
    } catch (...) {
        throw;
    }
}
