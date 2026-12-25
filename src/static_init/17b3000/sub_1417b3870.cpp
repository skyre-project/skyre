// name: Setting_bUseConstraintProjector_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d18b0 is the setting "bUseConstraintProjector:HAVOK")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d18b0;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3870(void) {
  try {
    DAT_1420d18b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d18b0);
    ((Setting*)&DAT_1420d18b0)->Destroy();
  } catch (...) {
    throw;
  }
}
