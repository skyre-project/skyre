// name: Setting_fInventoryMenuLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbae0 is the setting "fInventoryMenuLightY:Interface")
// Stores SettingT<INISettingCollection> vftable into global, dispatches slot 2 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420bbae0[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417aaa10(void) {
  try {
    *(void**)DAT_1420bbae0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420bbae0);
    ((Setting*)DAT_1420bbae0)->Destroy();
  } catch (...) {
    throw;
  }
}
