// name: Setting_uDecalCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b98 is the setting "uDecalCountInterior:BudgetCaps")
// sub_141742c50: store SettingT vtable into global, virtual call slot+0x10 on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079b98;

extern "C" void sub_141742c50() {
  try {
    DAT_142079b98 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079b98);
    ((Setting*)&DAT_142079b98)->Destroy();
  } catch (...) {
    throw;
  }
}
