// name: Setting_iVolumetricLightingTextureFormatLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6fa0 is the setting "iVolumetricLightingTextureFormatLow:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d6fa0;

extern "C" void sub_1417c2a20(void) {
  try {
    DAT_1420d6fa0 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6fa0);
    ((Setting*)&DAT_1420d6fa0)->Destroy();
  } catch (...) {
    throw;
  }
}
