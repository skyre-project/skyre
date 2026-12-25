// name: Setting_fMarketplaceIntroWarningDisplayTime_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4218 is the setting "fMarketplaceIntroWarningDisplayTime:Bethesda.net")
// sub_141791240: stores vtable 0x1417ee3f8 into DAT_1420b4218, calls getter, virtual slot+0x10 on it with &DAT_1420b4218, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4218;

extern "C" void sub_141791240() {
  try {
    DAT_1420b4218 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b4218);
    ((Setting*)&DAT_1420b4218)->Destroy();
  } catch (...) {
    throw;
  }
}
