// name: Setting_fVolumetricLightingCustomColorContribution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7138 is the setting "fVolumetricLightingCustomColorContribution:Display")
// sub_1417c2480: stores vtable into global, calls getter, virtual +0x10 on result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d7138;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c2480() {
  try {
    DAT_1420d7138 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d7138);
    ((Setting*)&DAT_1420d7138)->Destroy();
  } catch (...) {
    throw;
  }
}
