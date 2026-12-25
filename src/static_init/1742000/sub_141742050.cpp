// name: Setting_fGrassMinStartFadeDistance_Grass_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793b0 is the setting "fGrassMinStartFadeDistance:Grass")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420793b0;
extern "C" char DAT_1417efb70[];

extern "C" void sub_141742050() {
  try {
    DAT_1420793b0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420793b0);
    ((Setting*)&DAT_1420793b0)->Destroy();
  } catch (...) {
    throw;
  }
}
