// name: Setting_sTestFile1_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a08 is the setting "sTestFile1:General")
// sub_141796b60: store SettingT<INISettingCollection> vtable into DAT_1420b5a08, invoke virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b5a08).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5a08;

extern "C" void sub_141796b60(void) {
    try {
        Setting_sTestFile1_General = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_sTestFile1_General);
        ((Setting*)&Setting_sTestFile1_General)->Destroy();
    } catch (...) {
        throw;
    }
}
