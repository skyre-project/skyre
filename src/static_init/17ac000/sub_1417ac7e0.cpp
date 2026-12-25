// name: Setting_fMapMenuOverlayNormalSnowStrength_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc5d0 is the setting "fMapMenuOverlayNormalSnowStrength:MapMenu")
// Stores a vtable pointer into a global, calls a virtual on sub_14019d780's result with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bc5d0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417ac7e0() {
  try {
    DAT_1420bc5d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc5d0);
    ((Setting*)&DAT_1420bc5d0)->Destroy();
  } catch (...) {
    throw;
  }
}
