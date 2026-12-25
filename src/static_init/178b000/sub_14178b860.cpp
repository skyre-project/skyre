// name: Setting_fPlayerFlyingMountTravelMaxHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b18a8 is the setting "fPlayerFlyingMountTravelMaxHeight:GENERAL")
// Static init: store SettingT<INISettingCollection> vtable into DAT_1420b18a8, register via getter vfunc+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b18a8;

extern "C" void sub_14178b860() {
  try {
    DAT_1420b18a8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b18a8);
    ((Setting*)&DAT_1420b18a8)->Destroy();
  } catch (...) {
    throw;
  }
}
