// name: Setting_uiDynamicCellNodeBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5220 is the setting "uiDynamicCellNodeBatch:JobList")
// sub_141792ef0: install INISettingCollection vtable into global, query singleton via vfunc +0x10, finalize global setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5220;

extern "C" void sub_141792ef0() {
  try {
    DAT_1420b5220 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5220);
    ((Setting*)&DAT_1420b5220)->Destroy();
  } catch (...) {
    throw;
  }
}
