// name: Setting_fHavokHitImpulseMult_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b88 is the setting "fHavokHitImpulseMult:Animation")
// Static-init thunk: set vtable slot global, call INI collection vfunc+0x10 with it, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8b88;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a0520() {
  try {
    DAT_1420b8b88 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b8b88);
    ((Setting*)&DAT_1420b8b88)->Destroy();
  } catch (...) {
    throw;
  }
}
