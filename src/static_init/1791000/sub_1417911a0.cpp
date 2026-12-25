// name: Setting_bModShowDownloadInsteadOfInstallLimit_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4278 is the setting "bModShowDownloadInsteadOfInstallLimit:Bethesda.net")
// sub_1417911a0: set global vptr to 0x1417ee3f8, virtual-call sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4278;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417911a0() {
  try {
    DAT_1420b4278 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4278);
    ((Setting*)&DAT_1420b4278)->Destroy();
  } catch (...) {
    throw;
  }
}
