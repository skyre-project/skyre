// name: Setting_fVolumetricLightingPhaseScattering_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71c8 is the setting "fVolumetricLightingPhaseScattering:Display")
// sub_1417c2610: store vtable into DAT_1420d71c8, vcall sub_14019d780() result slot +0x10, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d71c8;

extern "C" void sub_1417c2610() {
  try {
    DAT_1420d71c8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d71c8);
    ((Setting*)&DAT_1420d71c8)->Destroy();
  } catch (...) {
    throw;
  }
}
