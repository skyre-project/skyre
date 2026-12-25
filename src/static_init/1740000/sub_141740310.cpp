// name: Setting_bFileShowTextures_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077e08 is the setting "bFileShowTextures:TestAllCells")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077e08;

// Sets SettingT<INISettingCollection> vtable into global, calls singleton vfunc+0x10, then tears down.
extern "C" void sub_141740310() {
  try {
    DAT_142077e08 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077e08);
    ((Setting*)&DAT_142077e08)->Destroy();
  } catch (...) {
    throw;
  }
}
