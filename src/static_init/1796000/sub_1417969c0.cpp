// name: Setting_sStartingCellX_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b28 is the setting "sStartingCellX:General")
// sub_1417969c0: stores a vtable into a global, calls sub_14019d780, dispatches vfunc +0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5b28;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417969c0(void) {
  try {
    DAT_1420b5b28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5b28);
    ((Setting*)&DAT_1420b5b28)->Destroy();
  } catch (...) {
    throw;
  }
}
