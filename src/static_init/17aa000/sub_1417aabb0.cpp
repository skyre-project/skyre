// name: Setting_fLockpickLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc260 is the setting "fLockpickLightDiffuseColorG:Interface")
// sub_1417aabb0: store SettingT<INISettingCollection> vftable into global, call getter, virtual dispatch +0x10, then dtor-style call on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc260;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aabb0() {
  try {
    DAT_1420bc260 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc260);
    ((Setting*)&DAT_1420bc260)->Destroy();
  } catch (...) {
    throw;
  }
}
