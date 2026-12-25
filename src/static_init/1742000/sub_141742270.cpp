// name: Setting_bKeepDLStringBlocksLoaded_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420795a8 is the setting "bKeepDLStringBlocksLoaded:General")
// Static-init thunk: seed global vptr slot, virtual-dispatch on singleton, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420795a8;

extern "C" void sub_141742270(void) {
  try {
    DAT_1420795a8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420795a8);
    ((Setting*)&DAT_1420795a8)->Destroy();
  } catch (...) {
    throw;
  }
}
