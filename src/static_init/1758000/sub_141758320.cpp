// name: Setting_fCombatAcquireWeaponMinimumScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4070 is the setting "fCombatAcquireWeaponMinimumScoreMult")
// sub_141758320: set global vptr, vcall +0x10 on GameSettingCollection singleton with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4070;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141758320(void) {
  try {
    DAT_1420a4070 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4070);
    ((Setting*)&DAT_1420a4070)->Destroy();
  } catch (...) {
    throw;
  }
}
