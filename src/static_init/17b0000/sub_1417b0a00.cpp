// name: Setting_fBoneLODDistanceScale_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a68 is the setting "fBoneLODDistanceScale:Animation")
// Stores SettingT<INISettingCollection> vftable into a global, calls getter, virtual dispatch at +0x10, then finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5a68;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0a00() {
  try {
    DAT_1420c5a68 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420c5a68);
    ((Setting*)&DAT_1420c5a68)->Destroy();
  } catch (...) {
    throw;
  }
}
