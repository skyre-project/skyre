// name: Setting_bParallelAnimUpdate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7ff8 is the setting "bParallelAnimUpdate:General")
// sub_14179d5f0: set DAT_1420b7ff8 to the SettingT<INISettingCollection> vftable, call the getter's vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7ff8;

extern "C" void sub_14179d5f0(void) {
    try {
        DAT_1420b7ff8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b7ff8);
        ((Setting*)&DAT_1420b7ff8)->Destroy();
    } catch (...) {
        throw;
    }
}
