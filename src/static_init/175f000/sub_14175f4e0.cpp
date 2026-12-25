// name: Setting_fCombatRangedAttackHoldTimeAbsoluteMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b98 is the setting "fCombatRangedAttackHoldTimeAbsoluteMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1b98;

// SettingT<GameSettingCollection> static: set vtable, register with collection, tear down
extern "C" void sub_14175f4e0(void) {
  try {
    DAT_1420a1b98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a1b98);
    ((Setting*)&DAT_1420a1b98)->Destroy();
  } catch (...) {
    throw;
  }
}
