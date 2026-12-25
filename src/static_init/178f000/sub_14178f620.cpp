// name: Setting_fTileTextureDivisor_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3908 is the setting "fTileTextureDivisor:Water")
// Stores a vftable into a global, calls a virtual slot +0x10 on a singleton, then runs the Setting dtor on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3908;

extern "C" void sub_14178f620() {
  try {
    DAT_1420b3908 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3908);
    ((Setting*)&DAT_1420b3908)->Destroy();
  } catch (...) {
    throw;
  }
}
