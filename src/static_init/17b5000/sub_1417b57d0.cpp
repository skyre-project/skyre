// name: Setting_sFontConfigFile_Fonts_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2fd8 is the setting "sFontConfigFile:Fonts")
// sub_1417b57d0: stores SettingT vftable into DAT_1420d2fd8, calls vfunc+0x10 on the INI collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* DAT_1420d2fd8;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b57d0() {
  try {
    DAT_1420d2fd8 = vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d2fd8);
    ((Setting*)&DAT_1420d2fd8)->Destroy();
  } catch (...) {
    throw;
  }
}
