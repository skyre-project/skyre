// name: Setting_fCombatFiringArcStationaryTurnMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c80 is the setting "fCombatFiringArcStationaryTurnMult")
// sub_141764260: init static SettingT<GameSettingCollection> global, register via vfunc +0x10, then destroy.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4c80;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a4c80)->Destroy(); }
};
}

extern "C" void sub_141764260() {
  SettingGuard g;
  DAT_1420a4c80 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a4c80);
}
