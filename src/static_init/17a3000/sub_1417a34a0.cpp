// name: Setting_fFreeCameraRunSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba220 is the setting "fFreeCameraRunSpeed:Camera")
// sub_1417a34a0: set DAT_1420ba220 to SettingT<INISettingCollection> vtable, call virtual +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba220;

extern "C" void sub_1417a34a0(void) {
  try {
    DAT_1420ba220 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba220);
    ((Setting*)&DAT_1420ba220)->Destroy();
  } catch (...) {
    throw;
  }
}
