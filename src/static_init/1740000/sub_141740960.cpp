// name: Setting_bAnimateDoorPhysics_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142078038 is the setting "bAnimateDoorPhysics:General")
// Stores SettingT vtable into DAT_142078038, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142078038;

extern "C" void sub_141740960() {
  try {
    DAT_142078038 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_142078038);
    ((Setting*)&DAT_142078038)->Destroy();
  } catch (...) {
    throw;
  }
}
