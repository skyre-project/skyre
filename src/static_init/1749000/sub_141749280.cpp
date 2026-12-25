// name: Setting_bPrimitivesOn_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bb80 is the setting "bPrimitivesOn")
// Stores SettingT<INISettingCollection> vtable into DAT_14207bb80, calls vfunc +0x10 on the singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bb80;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_141749280() {
  try {
    DAT_14207bb80 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207bb80);
    ((Setting*)&DAT_14207bb80)->Destroy();
  } catch (...) {
    throw;
  }
}
