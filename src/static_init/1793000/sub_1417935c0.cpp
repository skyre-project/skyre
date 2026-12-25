// name: Setting_fSteamPollInterval_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5280 is the setting "fSteamPollInterval:Bethesda.net")
// sub_1417935c0: store SettingT<INISettingCollection> vtable into global, call singleton vfunc+0x10 with it, then sub_140fc2320(global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5280;

extern "C" void sub_1417935c0() {
  try {
    DAT_1420b5280 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5280);
    ((Setting*)&DAT_1420b5280)->Destroy();
  } catch (...) {
    throw;
  }
}
