// name: Setting_uiTESCellAnimationUpdateBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420776d0 is the setting "uiTESCellAnimationUpdateBatch:JobList")
// sub_14173eaa0: stores vtable into global, virtual-dispatches +0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420776d0;

extern "C" void sub_14173eaa0() {
  try {
    DAT_1420776d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420776d0);
    ((Setting*)&DAT_1420776d0)->Destroy();
  } catch (...) {
    throw;
  }
}
