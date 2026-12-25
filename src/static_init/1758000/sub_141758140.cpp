// name: Setting_fCombatAcquireWeaponDisarmedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fb0 is the setting "fCombatAcquireWeaponDisarmedDistanceMax")
// sub_141758140: init DAT_1420a3fb0 with vtable, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420a3fb0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3fb0;

extern "C" void sub_141758140(void) {
  try {
    DAT_1420a3fb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3fb0);
    ((Setting*)&DAT_1420a3fb0)->Destroy();
  } catch (...) {
    throw;
  }
}
