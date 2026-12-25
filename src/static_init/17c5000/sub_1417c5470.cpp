// name: Setting_fTAAEffectThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8cb0 is the setting "fTAAEffectThreshold:Display")
// Init INI setting-collection global: store vtable, register via singleton vfunc +0x10, finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8cb0;

extern "C" void sub_1417c5470(void) {
  try {
    DAT_1420d8cb0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8cb0);
    ((Setting*)&DAT_1420d8cb0)->Destroy();
  } catch (...) {
    throw;
  }
}
