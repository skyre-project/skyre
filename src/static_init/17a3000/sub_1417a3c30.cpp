// name: Setting_fCameraCasterSize_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba418 is the setting "fCameraCasterSize:Camera")
// sub_1417a3c30: static init thunk, stores SettingT<INISettingCollection> vtable into global and registers it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba418;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3c30(void) {
    try {
        DAT_1420ba418 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba418);
        ((Setting*)&DAT_1420ba418)->Destroy();
    } catch (...) {
        throw;
    }
}
