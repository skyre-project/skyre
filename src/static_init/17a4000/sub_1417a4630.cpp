// name: Setting_fTweenCamRotClosingSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba748 is the setting "fTweenCamRotClosingSpeed:Camera")
// sub_1417a4630: set DAT_1420ba748 to vtable 0x1417ee3f8, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420ba748).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* DAT_1420ba748;
extern "C" char desc_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417a4630() {
  try {
    DAT_1420ba748 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba748);
    ((Setting*)&DAT_1420ba748)->Destroy();
  } catch (...) {
    throw;
  }
}
