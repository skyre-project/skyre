// name: Setting_fUIRaceSexLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0e0 is the setting "fUIRaceSexLightDiffuseColorG:Interface")
// sub_1417ab8d0: init global INI setting vftable slot, register via singleton vcall, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc0e0;

extern "C" void sub_1417ab8d0(void) {
  try {
    DAT_1420bc0e0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc0e0);
    ((Setting*)&DAT_1420bc0e0)->Destroy();
  } catch (...) {
    throw;
  }
}
