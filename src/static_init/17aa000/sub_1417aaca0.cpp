// name: Setting_fLockpickLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc290 is the setting "fLockpickLightRadius:Interface")
// sub_1417aaca0: store SettingT<INISettingCollection> vftable into DAT_1420bc290, call singleton vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc290;

extern "C" void sub_1417aaca0(void) {
  try {
    DAT_1420bc290 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc290);
    ((Setting*)&DAT_1420bc290)->Destroy();
  } catch (...) {
    throw;
  }
}
