// name: Setting_iWaterBlurAmount_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b37e8 is the setting "iWaterBlurAmount:Water")
// sub_14178f7b0: set off_1420B37E8 to SettingT<INISettingCollection> vtable, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&off_1420B37E8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b37e8;

extern "C" void sub_14178f7b0() {
  try {
    DAT_1420b37e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b37e8);
    ((Setting*)&DAT_1420b37e8)->Destroy();
  } catch (...) {
    throw;
  }
}
