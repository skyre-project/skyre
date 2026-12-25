// name: Setting_fMsLightExcessGeometry_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ca0 is the setting "fMsLightExcessGeometry:BudgetCaps")
// sub_1417427f0: stores the SettingT<INISettingCollection> vtable into a global setting, calls a vfunc on sub_14019d780()'s result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_142079ca0[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417427f0(void) {
  try {
    *(void**)DAT_142079ca0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_142079ca0);
    ((Setting*)DAT_142079ca0)->Destroy();
  } catch (...) {
    throw;
  }
}
