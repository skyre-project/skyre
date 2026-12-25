// name: Setting_sModsInstallDirectory_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4770 is the setting "sModsInstallDirectory:Bethesda.net")
// sub_141791b30: stores the INISettingCollection vftable into a global, calls a factory, invokes vfunc+0x10 on the result with the global's address, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4770;

extern "C" void sub_141791b30() {
  try {
    DAT_1420b4770 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4770);
    ((Setting*)&DAT_1420b4770)->Destroy();
  } catch (...) {
    throw;
  }
}
