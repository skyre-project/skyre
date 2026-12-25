// name: Setting_fSteamPollDuration_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b43a0 is the setting "fSteamPollDuration:Bethesda.net")
// sub_141791490: store INISettingCollection setting vtable into global, call singleton vfunc+0x10 and sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b43a0;

extern "C" void sub_141791490(void) {
  try {
    DAT_1420b43a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b43a0);
    ((Setting*)&DAT_1420b43a0)->Destroy();
  } catch (...) {
    throw;
  }
}
