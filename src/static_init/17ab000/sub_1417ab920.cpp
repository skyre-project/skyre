// name: Setting_fUIRaceSexLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0c8 is the setting "fUIRaceSexLightDiffuseColorR:Interface")
// sub_1417ab920: init global vtable ptr, dispatch vslot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bc0c8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417ab920(void) {
  try {
    DAT_1420bc0c8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc0c8);
    ((Setting*)&DAT_1420bc0c8)->Destroy();
  } catch (...) {
    throw;
  }
}
