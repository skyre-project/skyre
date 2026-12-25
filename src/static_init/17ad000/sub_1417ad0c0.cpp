// name: Setting_fActorLODMax_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc8a8 is the setting "fActorLODMax:LOD")
// sub_1417ad0c0: init INI setting-collection global via singleton vfunc, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc8a8;

extern "C" void sub_1417ad0c0() {
  try {
    DAT_1420bc8a8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc8a8);
    ((Setting*)&DAT_1420bc8a8)->Destroy();
  } catch (...) {
    throw;
  }
}
