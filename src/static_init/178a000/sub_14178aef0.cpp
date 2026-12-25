// name: Setting_iUpdateDetectionsAllowedPerFrame_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ef0 is the setting "iUpdateDetectionsAllowedPerFrame:General")
// Stores a vtable into DAT_1420b0ef0, invokes a virtual on the result, then finalizes the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b0ef0;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_14178aef0() {
  try {
    DAT_1420b0ef0 = vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b0ef0);
    ((Setting*)&DAT_1420b0ef0)->Destroy();
  } catch (...) {
    throw;
  }
}
