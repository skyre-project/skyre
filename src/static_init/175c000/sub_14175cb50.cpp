// name: Setting_fCombatGroundAttackTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28e8 is the setting "fCombatGroundAttackTimeMax")
// sub_14175cb50: sets global setting vtable, calls getter, vfunc(+0x10) on it with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a28e8;

extern "C" void sub_14175cb50() {
  try {
    DAT_1420a28e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a28e8);
    ((Setting*)&DAT_1420a28e8)->Destroy();
  } catch (...) {
    throw;
  }
}
