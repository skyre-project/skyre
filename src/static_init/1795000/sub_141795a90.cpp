// name: Setting_fLODFadeOutObjectMultComplex_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e88 is the setting "fLODFadeOutObjectMultComplex:LOD")
// sub_141795a90: installs SettingT<INISettingCollection> vftable into global, calls singleton vslot+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b5e88[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795a90() {
  try {
    *(void**)DAT_1420b5e88 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b5e88);
    ((Setting*)DAT_1420b5e88)->Destroy();
  } catch (...) {
    throw;
  }
}
