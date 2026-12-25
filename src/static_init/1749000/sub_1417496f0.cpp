// name: Setting_iWaterNoiseResolution_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bd88 is the setting "iWaterNoiseResolution:Water")
// sub_1417496f0: store SettingT<INISettingCollection> vtable into global, call getter and vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bd88;

extern "C" void sub_1417496f0() {
  try {
    DAT_14207bd88 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207bd88);
    ((Setting*)&DAT_14207bd88)->Destroy();
  } catch (...) {
    throw;
  }
}
