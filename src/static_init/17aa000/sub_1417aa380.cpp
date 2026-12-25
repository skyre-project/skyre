// name: Setting_fBookLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbca8 is the setting "fBookLightDiffuseColorG:Interface")
// sub_1417aa380: set SettingT vtable into DAT_1420bbca8, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbca8;

extern "C" void sub_1417aa380() {
    try {
        DAT_1420bbca8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbca8);
        ((Setting*)&DAT_1420bbca8)->Destroy();
    } catch (...) {
        throw;
    }
}
