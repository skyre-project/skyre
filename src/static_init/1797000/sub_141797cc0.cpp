// name: Setting_uiCellNodeBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b64c0 is the setting "uiCellNodeBatch:JobList")
// sub_141797cc0: stores a vftable pointer into DAT_1420b64c0, calls sub_14019d780, invokes vfunc +0x10 on the result with &DAT, then calls sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b64c0;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_141797cc0() {
  try {
    DAT_1420b64c0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b64c0);
    ((Setting*)&DAT_1420b64c0)->Destroy();
  } catch (...) {
    throw;
  }
}
