// name: Setting_fReinhardWhiteScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7dd8 is the setting "fReinhardWhiteScale:Display")
// sub_1417c3bc0: stores vtable 0x1417ee3f8 into DAT_1420d7dd8, calls getter, virtual +0x10 dispatch, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d7dd8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c3bc0() {
  try {
    DAT_1420d7dd8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7dd8);
    ((Setting*)&DAT_1420d7dd8)->Destroy();
  } catch (...) {
    throw;
  }
}
