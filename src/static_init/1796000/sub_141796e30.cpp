// name: Setting_sUnessentialFileCacheList_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5948 is the setting "sUnessentialFileCacheList:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5948;

// Installs SettingT<INISettingCollection> vtable into global, calls vfunc+0x10 on singleton, then sub_140fc2320(&global).
extern "C" void sub_141796e30() {
  try {
    DAT_1420b5948 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5948);
    ((Setting*)&DAT_1420b5948)->Destroy();
  } catch (...) {
    throw;
  }
}
