// name: Setting_fLODFadeOutItemMultComplex_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ea0 is the setting "fLODFadeOutItemMultComplex:LOD")
// sub_1417959a0: set DAT_1420b5ea0 vptr, call getter, virtual slot +0x10 with &DAT, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5ea0;

extern "C" void sub_1417959a0() {
  try {
    DAT_1420b5ea0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5ea0);
    ((Setting*)&DAT_1420b5ea0)->Destroy();
  } catch (...) {
    throw;
  }
}
