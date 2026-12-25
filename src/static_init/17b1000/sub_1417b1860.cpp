// name: Setting_sControlsDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce8a0 is the setting "sControlsDefinitionFile")
// sub_1417b1860: init SettingT<INISettingCollection> global vtable, call getter + vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ce8a0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b1860() {
  try {
    DAT_1420ce8a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ce8a0);
    ((Setting*)&DAT_1420ce8a0)->Destroy();
  } catch (...) {
    throw;
  }
}
