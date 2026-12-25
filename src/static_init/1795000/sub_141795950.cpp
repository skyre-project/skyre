// name: Setting_fLODFadeOutItemMultCity_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ee8 is the setting "fLODFadeOutItemMultCity:LOD")
// sub_141795950: set global INISettingCollection vtable, dispatch vfunc+0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5ee8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141795950() {
  try {
    DAT_1420b5ee8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5ee8);
    ((Setting*)&DAT_1420b5ee8)->Destroy();
  } catch (...) {
    throw;
  }
}
