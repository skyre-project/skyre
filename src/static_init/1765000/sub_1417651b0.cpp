// name: Setting_fCombatSneakAttackBonusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ea0 is the setting "fCombatSneakAttackBonusMult")
// sub_1417651b0: install SettingT<GameSettingCollection> vtable into global, call vfunc +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6ea0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417651b0(void) {
  try {
    DAT_1420a6ea0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6ea0);
    ((Setting*)&DAT_1420a6ea0)->Destroy();
  } catch (...) {
    throw;
  }
}
