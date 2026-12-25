// name: Setting_bEnableTreeAnimations_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b09e8 is the setting "bEnableTreeAnimations:Trees")
// Installs INISettingCollection vtable into a global, dispatches vfunc+0x10 on a singleton, then finalizes the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b09e8;

extern "C" void sub_14178a2b0(void) {
  try {
    DAT_1420b09e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b09e8);
    ((Setting*)&DAT_1420b09e8)->Destroy();
  } catch (...) {
    throw;
  }
}
