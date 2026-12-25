// name: Setting_uLightExcessGeometry_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a00 is the setting "uLightExcessGeometry:BudgetCaps")
// Stores SettingT<INISettingCollection> vftable into global, invokes vslot+0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079a00;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141742fc0(void) {
  try {
    DAT_142079a00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079a00);
    ((Setting*)&DAT_142079a00)->Destroy();
  } catch (...) {
    throw;
  }
}
