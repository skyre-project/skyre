// name: Setting_bUseWaterReflectionBlur_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b37b8 is the setting "bUseWaterReflectionBlur:Water")
// sub_14178f3a0: install vtable into DAT_1420b37b8, call factory + vfunc+0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b37b8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178f3a0(void) {
    try {
        DAT_1420b37b8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b37b8);
        ((Setting*)&DAT_1420b37b8)->Destroy();
    } catch (...) {
        throw;
    }
}
