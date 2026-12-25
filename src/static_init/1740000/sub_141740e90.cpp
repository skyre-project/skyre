// name: Setting_bBackgroundLoadVMData_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142078f20 is the setting "bBackgroundLoadVMData:General")
// sub_141740e90: set off_142078F20 to a vtable, call vfunc[2] on sub_14019d780() with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142078f20;

extern "C" void sub_141740e90(void) {
    try {
        DAT_142078f20 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142078f20);
        ((Setting*)&DAT_142078f20)->Destroy();
    } catch (...) {
        throw;
    }
}
