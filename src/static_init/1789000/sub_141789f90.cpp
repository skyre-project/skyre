// name: Setting_uiNumActorsAllowedToMorph_FaceGen_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0770 is the setting "uiNumActorsAllowedToMorph:FaceGen")
// sub_141789f90: set static INI setting vptr, call getter, vfunc +0x10 with &setting, then sub_140fc2320(&setting).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b0770;
struct Setting;

extern "C" void sub_141789f90() {
  try {
    DAT_1420b0770 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b0770);
    ((Setting*)&DAT_1420b0770)->Destroy();
  } catch (...) {
    throw;
  }
}
