// name: Setting_fCharacterLightPrimaryLightIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b00 is the setting "fCharacterLightPrimaryLightIntensity:Display")
// sub_1417c14b0: publish INISettingCollection vtable into global, call getter, vfunc +0x10 dispatch, then finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6b00;

extern "C" void sub_1417c14b0(void) {
  try {
    DAT_1420d6b00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6b00);
    ((Setting*)&DAT_1420d6b00)->Destroy();
  } catch (...) {
    throw;
  }
}
