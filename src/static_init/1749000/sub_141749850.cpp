// name: Setting_bExternalLODDataFiles_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bdd8 is the setting "bExternalLODDataFiles:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_14207bdd8;
extern "C" char DAT_1417ee3f8[];

// Stores SettingT<INISettingCollection> vtable into global, calls virtual +0x10 on INI collection, then calls sub_140fc2320 on the global.
extern "C" void sub_141749850() {
  try {
    DAT_14207bdd8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207bdd8);
    ((Setting*)&DAT_14207bdd8)->Destroy();
  } catch (...) {
    throw;
  }
}
