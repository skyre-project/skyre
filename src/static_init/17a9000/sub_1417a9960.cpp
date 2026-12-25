// name: Setting_sPosePlayerRaceSexMenu_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb870 is the setting "sPosePlayerRaceSexMenu:Interface")
// sub_1417a9960: set SettingT<INISettingCollection> vtable global, virtual call on singleton, then release it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb870;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9960(void) {
  try {
    DAT_1420bb870 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb870);
    ((Setting*)&DAT_1420bb870)->Destroy();
  } catch (...) { throw; }
}
