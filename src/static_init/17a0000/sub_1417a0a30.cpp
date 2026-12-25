// name: Setting_uiProjectileUpdateBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94e8 is the setting "uiProjectileUpdateBatch:JobList")
// sub_1417a0a30: store vtable ptr into DAT_1420b94e8, call getter, vfunc +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420b94e8;
extern "C" char DAT_1417ee3f8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a0a30(void) {
  try {
    DAT_1420b94e8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b94e8);
    ((Setting*)&DAT_1420b94e8)->Destroy();
  } catch (...) {
    throw;
  }
}
