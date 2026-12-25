// name: Setting_fSprintAngleToPathThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81b0 is the setting "fSprintAngleToPathThreshold:Pathfinding")
// Static-init thunk: install vtable into global, call factory + vfunc +0x10, finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b81b0;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420b81b0)->Destroy(); }
};
}

extern "C" void sub_14179ddd0() {
  Guard g;
  DAT_1420b81b0 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420b81b0);
}
