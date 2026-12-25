// name: Setting_bReflectLODObjects_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3890 is the setting "bReflectLODObjects:Water")
// sub_14178f030: stores the SettingT<INISettingCollection> vtable into DAT_1420b3890, calls vfunc+0x10 on sub_14019d780()'s result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b3890;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14178f030(void) {
  try {
    DAT_1420b3890 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3890);
    ((Setting*)&DAT_1420b3890)->Destroy();
  } catch (...) {
    throw;
  }
}
