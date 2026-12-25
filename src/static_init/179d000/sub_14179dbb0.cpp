// name: Setting_fControllerDampenTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8108 is the setting "fControllerDampenTime:Controls")
// sub_14179dbb0: stores vtable 0x1417ee3f8 into DAT_1420b8108, calls its virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b8108).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8108;

extern "C" void sub_14179dbb0() {
  try {
    DAT_1420b8108 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8108);
    ((Setting*)&DAT_1420b8108)->Destroy();
  } catch (...) {
    throw;
  }
}
