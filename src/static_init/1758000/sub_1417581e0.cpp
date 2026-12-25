// name: Setting_fCombatAcquireWeaponDisarmedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fc8 is the setting "fCombatAcquireWeaponDisarmedTime")
// Sets up the GameSettingCollection SettingT global, calls the manager's virtual slot 0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3fc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417581e0() {
  try {
    DAT_1420a3fc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3fc8);
    ((Setting*)&DAT_1420a3fc8)->Destroy();
  } catch (...) {
    throw;
  }
}
