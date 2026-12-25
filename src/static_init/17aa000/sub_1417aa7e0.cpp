// name: Setting_fInventoryLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb10 is the setting "fInventoryLightDiffuseColorR:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbb10;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aa7e0() {
  try {
    DAT_1420bbb10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbb10);
    ((Setting*)&DAT_1420bbb10)->Destroy();
  } catch (...) {
    throw;
  }
}
