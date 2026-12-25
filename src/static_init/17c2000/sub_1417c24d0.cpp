// name: Setting_fVolumetricLightingDensityContribution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7150 is the setting "fVolumetricLightingDensityContribution:Display")
// sub_1417c24d0: set global vtable ptr, call getter, virtual dispatch slot 0x10 on result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7150;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c24d0() {
  try {
    DAT_1420d7150 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7150);
    ((Setting*)&DAT_1420d7150)->Destroy();
  } catch (...) {
    throw;
  }
}
