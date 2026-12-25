// name: Setting_iLandBorder2G_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b920 is the setting "iLandBorder2G:Landscape")
// Sets the INI setting vtable into a global, calls a virtual method on the singleton, then runs the setting's teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14207b920;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417485f0(void) {
  try {
    DAT_14207b920 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207b920);
    ((Setting*)&DAT_14207b920)->Destroy();
  } catch (...) {
    throw;
  }
}
