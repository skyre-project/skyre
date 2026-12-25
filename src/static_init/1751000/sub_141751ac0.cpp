// name: Setting_fCombatRoundAmount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eaa8 is the setting "fCombatRoundAmount")
// sub_141751ac0: store GameSettingCollection setting vftable into global, call getter, vcall slot 0x10 on result, then call finalizer on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eaa8;

extern "C" void sub_141751ac0() {
  try {
    DAT_14209eaa8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209eaa8);
    ((Setting*)&DAT_14209eaa8)->Destroy();
  } catch (...) {
    throw;
  }
}
