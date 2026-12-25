// name: Setting_sTestFile7_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a98 is the setting "sTestFile7:General")
// sub_141796d40: store SettingT<INISettingCollection> vtable into global, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5a98;

extern "C" void sub_141796d40(void) {
    try {
        Setting_sTestFile7_General = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&Setting_sTestFile7_General);
        ((Setting*)&Setting_sTestFile7_General)->Destroy();
    } catch (...) {
        throw;
    }
}
