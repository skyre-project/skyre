// name: Setting_sCopyProtectionTitle2_CopyProtectionStrings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f90 is the setting "sCopyProtectionTitle2:CopyProtectionStrings")
// Sets DAT_1420b5f90 to the SettingT<INISettingCollection> vtable, calls vfunc+0x10 on the INI collection singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5f90;

extern "C" void sub_1417965e0(void) {
  try {
    DAT_1420b5f90 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5f90);
    ((Setting*)&DAT_1420b5f90)->Destroy();
  } catch (...) {
    throw;
  }
}
