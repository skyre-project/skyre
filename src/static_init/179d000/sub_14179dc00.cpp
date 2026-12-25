// name: Setting_fControllerSampleThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b80d8 is the setting "fControllerSampleThreshold:Controls")
// sub_14179dc00: stores a vtable into DAT_1420b80d8, calls sub_14019d780 and its vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b80d8;

extern "C" void sub_14179dc00(void) {
  try {
    DAT_1420b80d8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b80d8);
    ((Setting*)&DAT_1420b80d8)->Destroy();
  } catch (...) {
    throw;
  }
}
