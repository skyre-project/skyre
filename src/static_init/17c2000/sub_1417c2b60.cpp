// name: Setting_iVolumetricLightingTextureHeightMedium_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6fd0 is the setting "iVolumetricLightingTextureHeightMedium:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6fd0;

// Static-init thunk: sets DAT_1420d6fd0 to SettingT<INISettingCollection> vtable, registers it with the INI collection.
extern "C" void sub_1417c2b60(void) {
  try {
    DAT_1420d6fd0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6fd0);
    ((Setting*)&DAT_1420d6fd0)->Destroy();
  } catch (...) {
    throw;
  }
}
