// name: Setting_iVolumetricLightingTextureWidthHigh_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7018 is the setting "iVolumetricLightingTextureWidthHigh:Display")
// sub_1417c2bb0: init global Setting vptr, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7018;

extern "C" void sub_1417c2bb0(void) {
  try {
    DAT_1420d7018 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d7018);
    ((Setting*)&DAT_1420d7018)->Destroy();
  } catch (...) {
    throw;
  }
}
