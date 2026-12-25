// name: Setting_fGravity_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4c68 is the setting "fGravity:Verlet")
// sub_1417929c0: static-init thunk; sets DAT_1420b4c68 vtable, calls factory + vfunc +0x10 registration, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4c68;

extern "C" void sub_1417929c0() {
  try {
    DAT_1420b4c68 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b4c68);
    ((Setting*)&DAT_1420b4c68)->Destroy();
  } catch (...) {
    throw;
  }
}
