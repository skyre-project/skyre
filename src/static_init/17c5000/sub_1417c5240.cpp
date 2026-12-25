// name: Setting_fSnowSSSColorR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b60 is the setting "fSnowSSSColorR:Display")
// Stores INISettingCollection vtable into DAT_1420d8b60, vcalls slot 0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d8b60;

extern "C" void sub_1417c5240() {
  try {
    DAT_1420d8b60 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8b60);
    ((Setting*)&DAT_1420d8b60)->Destroy();
  } catch (...) {
    throw;
  }
}
