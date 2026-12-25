// name: Setting_fSnowSSSDepthDiff_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8bc0 is the setting "fSnowSSSDepthDiff:Display")
// sub_1417c52e0: store vtable into DAT_1420d8bc0, vcall +0x10 on sub_14019d780() result with &DAT, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8bc0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c52e0() {
  try {
    DAT_1420d8bc0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8bc0);
    ((Setting*)&DAT_1420d8bc0)->Destroy();
  } catch (...) {
    throw;
  }
}
