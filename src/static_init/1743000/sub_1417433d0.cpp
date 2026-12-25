// name: Setting_uWaterCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b08 is the setting "uWaterCountInterior:BudgetCaps")
// sub_1417433d0: store INISettingCollection setting vtable into global, virtual-call singleton slot +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079b08;

extern "C" void sub_1417433d0(void) {
  try {
    DAT_142079b08 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079b08);
    ((Setting*)&DAT_142079b08)->Destroy();
  } catch (...) {
    throw;
  }
}
