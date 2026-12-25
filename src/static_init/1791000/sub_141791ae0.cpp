// name: Setting_sModsDownloadDirectory_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4758 is the setting "sModsDownloadDirectory:Bethesda.net")
// Stores SettingT<INISettingCollection> vtable into global, calls singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b4758;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141791ae0(void) {
  try {
    DAT_1420b4758 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4758);
    ((Setting*)&DAT_1420b4758)->Destroy();
  } catch (...) {
    throw;
  }
}
