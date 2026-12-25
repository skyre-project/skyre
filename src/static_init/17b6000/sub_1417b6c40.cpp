// name: Setting_fDefaultAvoidNodeCost_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4480 is the setting "fDefaultAvoidNodeCost:Pathfinding")
// Sets global vtable slot, calls singleton virtual method at +0x10, then tears down the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d4480;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SetGuard {
  ~SetGuard() { ((Setting*)&DAT_1420d4480)->Destroy(); }
};
}

extern "C" void sub_1417b6c40() {
  SetGuard g;
  DAT_1420d4480 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420d4480);
}
