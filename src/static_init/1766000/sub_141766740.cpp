// name: Setting_fDeathForceRangedForceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7578 is the setting "fDeathForceRangedForceMax")
// sub_141766740: set global settings vtable, virtual-call on singleton, then finalize global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7578;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
  ~SetGuard() { ((Setting*)&DAT_1420a7578)->Destroy(); }
};
}

extern "C" void sub_141766740(void) {
  SetGuard g;
  DAT_1420a7578 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a7578);
}
