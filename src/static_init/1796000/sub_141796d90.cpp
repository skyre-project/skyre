// name: Setting_sTestFile8_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ab0 is the setting "sTestFile8:General")
// sub_141796d90: store vftable into DAT_1420b5ab0, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5ab0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_141796d90(void) {
    try {
        Setting_sTestFile8_General = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_sTestFile8_General);
        ((Setting*)&Setting_sTestFile8_General)->Destroy();
    } catch (...) {
        throw;
    }
}
