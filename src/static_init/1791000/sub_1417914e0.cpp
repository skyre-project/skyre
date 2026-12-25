// name: Setting_fSteamPollInterval_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4388 is the setting "fSteamPollInterval:Bethesda.net")
// sub_1417914e0: init SettingT<INISettingCollection> global vftable, call vfunc +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4388;

extern "C" void sub_1417914e0() {
  try {
    DAT_1420b4388 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4388);
    ((Setting*)&DAT_1420b4388)->Destroy();
  } catch (...) {
    throw;
  }
}
