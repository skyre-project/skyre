// name: Setting_uiDynamicPreRenderBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b51d8 is the setting "uiDynamicPreRenderBatch:JobList")
// sub_141792f90: stores the INISettingCollection vftable into a global, calls the getter, then the vfunc +0x10 and the release on that global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b51d8;

extern "C" void sub_141792f90() {
  try {
    DAT_1420b51d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b51d8);
    ((Setting*)&DAT_1420b51d8)->Destroy();
  } catch (...) {
    throw;
  }
}
