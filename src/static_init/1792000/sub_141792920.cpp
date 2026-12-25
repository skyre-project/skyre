// name: Setting_bUseConstantStepDelta_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4cb0 is the setting "bUseConstantStepDelta:Verlet")
// sub_141792920: init static setting object vptr, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&obj).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4cb0;

extern "C" void sub_141792920() {
  try {
    DAT_1420b4cb0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b4cb0);
    ((Setting*)&DAT_1420b4cb0)->Destroy();
  } catch (...) {
    throw;
  }
}
