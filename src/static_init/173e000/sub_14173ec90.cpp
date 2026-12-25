// name: Setting_bQueueWarnings_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420779a0 is the setting "bQueueWarnings:General")
// sub_14173ec90: init Setting vtable global, virtual-register via singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420779a0;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173ec90(void) {
  try {
    DAT_1420779a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420779a0);
    ((Setting*)&DAT_1420779a0)->Destroy();
  } catch (...) {
    throw;
  }
}
