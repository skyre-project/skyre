// name: Setting_fUIMistModel_RotateZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb470 is the setting "fUIMistModel_RotateZ_G:Interface")
// sub_1417a92b0: init SettingT<INISettingCollection> global, register via singleton vcall, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb470;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a92b0() {
    try {
        DAT_1420bb470 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb470);
        ((Setting*)&DAT_1420bb470)->Destroy();
    } catch (...) {
        throw;
    }
}
