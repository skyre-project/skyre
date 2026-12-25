// name: Setting_fGlobalBloomThresholdBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d00 is the setting "fGlobalBloomThresholdBoost:Display")
// sub_1417c38f0: init SettingT<INISettingCollection> global, dispatch vfunc+0x10 on sub_14019d780() result, then finalize the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7d00;

extern "C" void sub_1417c38f0(void) {
  try {
    DAT_1420d7d00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d7d00);
    ((Setting*)&DAT_1420d7d00)->Destroy();
  } catch (...) {
    throw;
  }
}
