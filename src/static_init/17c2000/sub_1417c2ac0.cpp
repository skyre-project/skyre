// name: Setting_iVolumetricLightingTextureHeightHigh_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7030 is the setting "iVolumetricLightingTextureHeightHigh:Display")
// Stores SettingT<INISettingCollection> vtable into global, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d7030;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417c2ac0(void) {
  try {
    DAT_1420d7030 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d7030);
    ((Setting*)&DAT_1420d7030)->Destroy();
  } catch (...) {
    throw;
  }
}
