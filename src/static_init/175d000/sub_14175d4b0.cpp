// name: Setting_fCombatInventoryMinEquipTimeWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3278 is the setting "fCombatInventoryMinEquipTimeWeapon")
// sub_14175d4b0: store vtable ptr to global, virtual call on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3278;

extern "C" void sub_14175d4b0(void) {
  try {
    DAT_1420a3278 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3278);
    ((Setting*)&DAT_1420a3278)->Destroy();
  } catch (...) {
    throw;
  }
}
