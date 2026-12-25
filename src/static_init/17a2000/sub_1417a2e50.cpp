// name: Setting_fDefaultAutoVanityZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba000 is the setting "fDefaultAutoVanityZoom:Camera")
// Stores SettingT vftable into global, calls factory, virtual-dispatches +0x10 with &global, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba000;

extern "C" void sub_1417a2e50(void) {
  try {
    DAT_1420ba000 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba000);
    ((Setting*)&DAT_1420ba000)->Destroy();
  } catch (...) {
    throw;
  }
}
