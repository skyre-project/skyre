// name: Setting_fCharacterLightLumMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b48 is the setting "fCharacterLightLumMax:Display")
// sub_1417c1410: install vtable into DAT_1420d6b48, virtual-call via getter result, then finalize the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6b48;

extern "C" void sub_1417c1410(void) {
  try {
    DAT_1420d6b48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6b48);
    ((Setting*)&DAT_1420d6b48)->Destroy();
  } catch (...) {
    throw;
  }
}
