// name: Setting_iLandBorder1R_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8c0 is the setting "iLandBorder1R:Landscape")
// sub_141748550: set DAT_14207b8c0 to SettingT<INISettingCollection> vtable, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b8c0;

extern "C" void sub_141748550() {
    try {
        DAT_14207b8c0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14207b8c0);
        ((Setting*)&DAT_14207b8c0)->Destroy();
    } catch (...) {
        throw;
    }
}
