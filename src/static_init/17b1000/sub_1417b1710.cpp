// name: Setting_sKeyboardDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ce568 is the setting "sKeyboardDefinitionFile")
// Stores SettingT<INISettingCollection> vftable into global, calls singleton vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ce568;

extern "C" void sub_1417b1710(void) {
  try {
    DAT_1420ce568 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ce568);
    ((Setting*)&DAT_1420ce568)->Destroy();
  } catch (...) {
    throw;
  }
}
