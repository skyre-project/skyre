// name: Setting_bRandomizeGraphSeed_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5cc0 is the setting "bRandomizeGraphSeed:Animation")
// sub_1417b0b70: stores vtable ptr into DAT_1420c5cc0, calls singleton vfunc+0x10 with its address, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5cc0;

extern "C" void sub_1417b0b70() {
  try {
    DAT_1420c5cc0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420c5cc0);
    ((Setting*)&DAT_1420c5cc0)->Destroy();
  } catch (...) {
    throw;
  }
}
