// name: Setting_fCharacterLightSecondaryLightIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b18 is the setting "fCharacterLightSecondaryLightIntensity:Display")
// Stores a SettingT<INISettingCollection> vtable into a global, then dispatches through it and calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6b18;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1500() {
  try {
    DAT_1420d6b18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6b18);
    ((Setting*)&DAT_1420d6b18)->Destroy();
  } catch (...) {
    throw;
  }
}
