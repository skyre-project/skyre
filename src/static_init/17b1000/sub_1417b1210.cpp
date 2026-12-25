// name: Setting_sControlsDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd10 is the setting "sControlsDefinitionFile")
// sub_1417b1210: stores vtable into DAT_1420ccd10, dispatches via singleton vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ccd10;

extern "C" void sub_1417b1210(void) {
  try {
    DAT_1420ccd10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ccd10);
    ((Setting*)&DAT_1420ccd10)->Destroy();
  } catch (...) {
    throw;
  }
}
