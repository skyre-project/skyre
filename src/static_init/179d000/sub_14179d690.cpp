// name: Setting_bTaskletActorSceneGraphUpdates_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8010 is the setting "bTaskletActorSceneGraphUpdates:General")
// sub_14179d690: install SettingT<INISettingCollection> vftable into global, register via vfunc +0x10, finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8010;

extern "C" void sub_14179d690(void) {
  try {
    DAT_1420b8010 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b8010);
    ((Setting*)&DAT_1420b8010)->Destroy();
  } catch (...) {
    throw;
  }
}
