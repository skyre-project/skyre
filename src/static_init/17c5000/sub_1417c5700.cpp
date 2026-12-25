// name: Setting_bEnableParallaxOcclusion_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8d58 is the setting "bEnableParallaxOcclusion:Display")
// sub_1417c5700: stores SettingT<INISettingCollection> vtable into DAT_1420d8d58, dispatches vfunc+0x10 on singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* DAT_1420d8d58;
extern "C" char vtbl_1417ee3f8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5700(void) {
  try {
    DAT_1420d8d58 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8d58);
    ((Setting*)&DAT_1420d8d58)->Destroy();
  } catch (...) {
    throw;
  }
}
