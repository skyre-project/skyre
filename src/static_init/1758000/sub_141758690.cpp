// name: Setting_fCombatAcquireWeaponUnarmedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f80 is the setting "fCombatAcquireWeaponUnarmedDistanceMax")
// sub_141758690: static-init thunk for SettingT<GameSettingCollection> global at 0x1420a3f80
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3f80;

extern "C" void sub_141758690() {
  try {
    DAT_1420a3f80 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3f80);
    ((Setting*)&DAT_1420a3f80)->Destroy();
  } catch (...) {
    throw;
  }
}
