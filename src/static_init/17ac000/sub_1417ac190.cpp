// name: Setting_fMapWorldMinPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc388 is the setting "fMapWorldMinPanSpeed:MapMenu")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc388;

// Registers a setting-vtable global, invokes a virtual on the singleton, then finalises it.
extern "C" void sub_1417ac190() {
  try {
    DAT_1420bc388 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bc388);
    ((Setting*)&DAT_1420bc388)->Destroy();
  } catch (...) {
    throw;
  }
}
