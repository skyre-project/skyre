// name: Setting_fLightLODRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6ad0 is the setting "fLightLODRange:Display")
// sub_1417c15a0: store vftable into DAT_1420d6ad0, call getter, vcall slot +0x10 on result, then sub_140fc2320(&DAT_1420d6ad0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d6ad0;

extern "C" void sub_1417c15a0(void) {
  try {
    DAT_1420d6ad0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6ad0);
    ((Setting*)&DAT_1420d6ad0)->Destroy();
  } catch (...) {
    throw;
  }
}
