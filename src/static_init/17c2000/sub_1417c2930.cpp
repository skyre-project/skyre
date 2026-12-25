// name: Setting_iVolumetricLightingTextureDepthLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6f88 is the setting "iVolumetricLightingTextureDepthLow:Display")
// sub_1417c2930: set global vtable ptr, virtual-call via getter result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6f88;

extern "C" void sub_1417c2930(void) {
  try {
    DAT_1420d6f88 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6f88);
    ((Setting*)&DAT_1420d6f88)->Destroy();
  } catch (...) {
    throw;
  }
}
