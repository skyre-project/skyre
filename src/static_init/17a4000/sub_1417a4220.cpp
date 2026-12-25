// name: Setting_fOverShoulderCombatAddY_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba658 is the setting "fOverShoulderCombatAddY:Camera")
// sub_1417a4220: store SettingT<INISettingCollection> vtable into global, call vfunc +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba658;

extern "C" void sub_1417a4220(void) {
  try {
    DAT_1420ba658 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba658);
    ((Setting*)&DAT_1420ba658)->Destroy();
  } catch (...) {
    throw;
  }
}
