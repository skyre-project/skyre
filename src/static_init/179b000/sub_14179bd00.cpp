// name: Setting_fDDOFFocusCenterweightInt_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7420 is the setting "fDDOFFocusCenterweightInt:Display")
// sub_14179bd00: init global SettingT<INISettingCollection> vptr, register via vcall +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7420;

extern "C" void sub_14179bd00() {
  try {
    DAT_1420b7420 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7420);
    ((Setting*)&DAT_1420b7420)->Destroy();
  } catch (...) {
    throw;
  }
}
