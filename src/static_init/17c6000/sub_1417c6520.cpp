// name: Setting_fShadowBiasScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9078 is the setting "fShadowBiasScale:Display")
// sub_1417c6520: installs SettingT<INISettingCollection> vtable into global, calls getter + vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420d9078;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c6520() {
  try {
    DAT_1420d9078 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d9078);
    ((Setting*)&DAT_1420d9078)->Destroy();
  } catch (...) {
    throw;
  }
}
