// name: Setting_fOverShoulderCombatPosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba628 is the setting "fOverShoulderCombatPosX:Camera")
// sub_1417a4270: registers static Setting object DAT_1420ba628 with the INI collection (vtbl slot 0x10), then calls its teardown sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba628;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a4270() {
  try {
    DAT_1420ba628 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba628);
    ((Setting*)&DAT_1420ba628)->Destroy();
  } catch (...) {
    throw;
  }
}
