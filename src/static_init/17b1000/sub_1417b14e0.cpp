// name: Setting_sGamepadDefinitionFile_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd68 is the setting "sGamepadDefinitionFile")
// Stores SettingT<INISettingCollection> vftable into global, calls virtual slot 0x10 on sub_14019d780() result, then finalizes the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ccd68;

extern "C" void sub_1417b14e0() {
  try {
    DAT_1420ccd68 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ccd68);
    ((Setting*)&DAT_1420ccd68)->Destroy();
  } catch (...) {
    throw;
  }
}
