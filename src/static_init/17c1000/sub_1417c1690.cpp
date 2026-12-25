// name: Setting_iTrilinearThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a28 is the setting "iTrilinearThreshold:Display")
// Stores a SettingT vtable into DAT_1420d6a28, dispatches virtual slot +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d6a28;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c1690() {
  try {
    DAT_1420d6a28 = vtbl_1417ee3f8;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420d6a28);
    ((Setting*)&DAT_1420d6a28)->Destroy();
  } catch (...) {
    throw;
  }
}
