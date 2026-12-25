// name: Setting_fCombatAcquireWeaponSearchSuccessDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4100 is the setting "fCombatAcquireWeaponSearchSuccessDelay")
// sub_1417585f0: static-init thunk; registers SettingT<GameSettingCollection> vtable in global and invokes getter's vslot 0x10.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4100[];

extern "C" void sub_1417585f0() {
  try {
    *(char**)DAT_1420a4100 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a4100);
    ((Setting*)DAT_1420a4100)->Destroy();
  } catch (...) {
    throw;
  }
}
