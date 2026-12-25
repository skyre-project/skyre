// name: Setting_fMapLocalMarkerSelectionDist_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc338 is the setting "fMapLocalMarkerSelectionDist:MapMenu")
// Stores a vtable into DAT_1420bc338, calls a vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc338;

extern "C" void sub_1417abee0(void) {
  try {
    DAT_1420bc338 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc338);
    ((Setting*)&DAT_1420bc338)->Destroy();
  } catch (...) {
    throw;
  }
}
