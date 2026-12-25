// name: Setting_bLandSpecular_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b968 is the setting "bLandSpecular:Landscape")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b968;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141748370() {
  try {
    DAT_14207b968 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207b968);
    ((Setting*)&DAT_14207b968)->Destroy();
  } catch (...) {
    throw;
  }
}
