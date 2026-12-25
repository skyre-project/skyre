// name: Setting_bDebugCombatCoverReservations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b96f0 is the setting "bDebugCombatCoverReservations:Combat")
// sub_1417a1300: store INISettingCollection vtable into global, call virtual on singleton, release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b96f0[];

namespace {
struct SettingRelease {
  ~SettingRelease() { ((Setting*)DAT_1420b96f0)->Destroy(); }
};
}

extern "C" void sub_1417a1300(void) {
  SettingRelease g;
  *(void**)DAT_1420b96f0 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)DAT_1420b96f0);
}
