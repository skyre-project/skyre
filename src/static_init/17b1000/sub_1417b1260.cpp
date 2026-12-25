// name: Setting_sControlsRemapFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd28 is the setting "sControlsRemapFile")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ccd28;

extern "C" void sub_1417b1260(void) {
  try {
    DAT_1420ccd28 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ccd28);
    ((Setting*)&DAT_1420ccd28)->Destroy();
  } catch (...) {
    throw;
  }
}
