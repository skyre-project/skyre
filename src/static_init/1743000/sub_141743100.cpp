// name: Setting_uParticlesCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079aa8 is the setting "uParticlesCountInterior:BudgetCaps")
// sub_141743100: store vtable into DAT_142079aa8, call getter + vslot 0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079aa8;

extern "C" void sub_141743100(void) {
  try {
    DAT_142079aa8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079aa8);
    ((Setting*)&DAT_142079aa8)->Destroy();
  } catch (...) {
    throw;
  }
}
