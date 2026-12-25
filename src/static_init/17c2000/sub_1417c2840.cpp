// name: Setting_iVolumetricLightingNoiseTextureWidth_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7078 is the setting "iVolumetricLightingNoiseTextureWidth:Display")
// Sets the INI-setting vtable global, calls the singleton's vslot 0x10 with it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d7078;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c2840(void) {
  try {
    DAT_1420d7078 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d7078);
    ((Setting*)&DAT_1420d7078)->Destroy();
  } catch (...) {
    throw;
  }
}
