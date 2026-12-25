// name: Setting_fFurnitureCameraAngle_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba268 is the setting "fFurnitureCameraAngle:Camera")
// sub_1417a35e0: init DAT_1420ba268 vtable, virtual-dispatch on sub_14019d780() result, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba268;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a35e0(void) {
    try {
        DAT_1420ba268 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba268);
        ((Setting*)&DAT_1420ba268)->Destroy();
    } catch (...) {
        throw;
    }
}
