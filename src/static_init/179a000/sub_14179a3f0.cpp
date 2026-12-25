// name: Setting_fIdleChangeClearTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7020 is the setting "fIdleChangeClearTime:Animation")
// sub_14179a3f0: stores a vtable into DAT_1420b7020, virtual-dispatches +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7020;

extern "C" void sub_14179a3f0(void) {
  try {
    DAT_1420b7020 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7020);
    ((Setting*)&DAT_1420b7020)->Destroy();
  } catch (...) {
    throw;
  }
}
