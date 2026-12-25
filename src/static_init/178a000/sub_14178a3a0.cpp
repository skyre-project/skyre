// name: Setting_bPickSkinnedTrees_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0a30 is the setting "bPickSkinnedTrees:Trees")
// Stores SettingT<INISettingCollection> vtable into global, registers it via collection vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0a30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178a3a0() {
  try {
    DAT_1420b0a30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b0a30);
    ((Setting*)&DAT_1420b0a30)->Destroy();
  } catch (...) {
    throw;
  }
}
