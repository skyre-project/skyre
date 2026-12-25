// name: Setting_bEnableVolumetricLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8eb8 is the setting "bEnableVolumetricLighting:Display")
// Sets INISettingCollection setting vftable into DAT_1420d8eb8, calls vfunc+0x10 on sub_14019d780() result, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8eb8;

extern "C" void sub_1417c5ca0(void) {
  try {
    DAT_1420d8eb8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8eb8);
    ((Setting*)&DAT_1420d8eb8)->Destroy();
  } catch (...) {
    throw;
  }
}
