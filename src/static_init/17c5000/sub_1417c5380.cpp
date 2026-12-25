// name: Setting_iSnowSSSCurrentColor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8bf0 is the setting "iSnowSSSCurrentColor:Display")
// sub_1417c5380: store SettingT<INISettingCollection> vtable into global, call getter, vfunc +0x10 dispatch, then release-style call on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8bf0;

extern "C" void sub_1417c5380() {
  try {
    DAT_1420d8bf0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8bf0);
    ((Setting*)&DAT_1420d8bf0)->Destroy();
  } catch (...) {
    throw;
  }
}
