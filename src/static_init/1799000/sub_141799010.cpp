// name: Setting_fHitVectorDelay_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6920 is the setting "fHitVectorDelay:Combat")
// Static-init thunk: sets DAT_1420b6920 to an INISettingCollection vtable, calls a virtual on the singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6920;

extern "C" void sub_141799010() {
  try {
    DAT_1420b6920 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6920);
    ((Setting*)&DAT_1420b6920)->Destroy();
  } catch (...) {
    throw;
  }
}
