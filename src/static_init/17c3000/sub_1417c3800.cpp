// name: Setting_bUseMultipleLuminanceReferences_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7da8 is the setting "bUseMultipleLuminanceReferences:Display")
// sub_1417c3800: store SettingT<INISettingCollection> vtable into DAT_1420d7da8, vcall slot 2 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d7da8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d7da8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c3800() {
  try {
    DAT_1420d7da8 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7da8);
    ((Setting*)&DAT_1420d7da8)->Destroy();
  } catch (...) {
    throw;
  }
}
