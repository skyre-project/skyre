// name: Setting_fActorLODMin_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc890 is the setting "fActorLODMin:LOD")
// Stores a vtable pointer into DAT_1420bc890, calls virtual slot 2 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc890;

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ad110() {
  try {
    DAT_1420bc890 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bc890);
    ((Setting*)&DAT_1420bc890)->Destroy();
  } catch (...) {
    throw;
  }
}
