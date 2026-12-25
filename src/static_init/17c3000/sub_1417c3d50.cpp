// name: Setting_fIBLFBloomIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8610 is the setting "fIBLFBloomIntensity:Display")
// Stores SettingT vtable into DAT_1420d8610, invokes virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d8610;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c3d50(void) {
  try {
    DAT_1420d8610 = vtbl_1417ee3f8;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420d8610);
    ((Setting*)&DAT_1420d8610)->Destroy();
  } catch (...) {
    throw;
  }
}
