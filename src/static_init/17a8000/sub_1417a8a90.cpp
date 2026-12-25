// name: Setting_fUIAltLogoModel_TranslateZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb4b8 is the setting "fUIAltLogoModel_TranslateZ_G:Interface")
// sub_1417a8a90: set DAT_1420bb4b8 to an INISettingCollection setting vtable, call vslot+0x10 on sub_14019d780's result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb4b8;

extern "C" void sub_1417a8a90() {
  try {
    DAT_1420bb4b8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb4b8);
    ((Setting*)&DAT_1420bb4b8)->Destroy();
  } catch (...) {
    throw;
  }
}
