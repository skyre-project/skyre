// name: Setting_fUIPlayerSceneLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbea0 is the setting "fUIPlayerSceneLightDiffuseColorG:Interface")
// Stores vtable into DAT_1420bbea0, calls accessor + vslot 0x10 + cleanup on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbea0;

extern "C" void sub_1417ab3d0(void) {
  try {
    DAT_1420bbea0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbea0);
    ((Setting*)&DAT_1420bbea0)->Destroy();
  } catch (...) {
    throw;
  }
}
