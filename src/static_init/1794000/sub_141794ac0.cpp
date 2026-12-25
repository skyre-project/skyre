// name: Setting_bActivateFromSave_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5858 is the setting "bActivateFromSave:General")
// sub_141794ac0: set off_1420B5858 to SettingT<INISettingCollection> vtable, call vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b5858;

extern "C" void sub_141794ac0() {
  try {
    DAT_1420b5858 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5858);
    ((Setting*)&DAT_1420b5858)->Destroy();
  } catch (...) {
    throw;
  }
}
