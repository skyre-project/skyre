// name: Setting_fLoadGameFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc6f8 is the setting "fLoadGameFadeSecs:General")
// Stores a vtable pointer into DAT_1420bc6f8, calls sub_14019d780, invokes its vfunc+0x10 with the global's address, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc6f8;

extern "C" void sub_1417acd80(void) {
  try {
    DAT_1420bc6f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc6f8);
    ((Setting*)&DAT_1420bc6f8)->Destroy();
  } catch (...) {
    throw;
  }
}
