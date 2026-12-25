// name: Setting_fMaxLookRampUpDelta_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8308 is the setting "fMaxLookRampUpDelta:Controls")
// sub_14179f2b0: init INISettingCollection vtable global, dispatch slot +0x10 on sub_14019d780() result, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8308;
extern "C" char DAT_1417ee3f8[];
extern "C" void sub_14179f2b0(void) {
  try {
    DAT_1420b8308 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8308);
    ((Setting*)&DAT_1420b8308)->Destroy();
  } catch (...) {
    throw;
  }
}
