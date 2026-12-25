// name: Setting_fRemoteCombatMissedAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0500 is the setting "fRemoteCombatMissedAttack")
// sub_1417549a0: store vtable into global setting, virtual-dispatch on getter result, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a0500;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417549a0(void) {
  try {
    DAT_1420a0500 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0500);
    ((Setting*)&DAT_1420a0500)->Destroy();
  } catch (...) {
    throw;
  }
}
