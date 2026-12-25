// name: Setting_fCombatMagicCloakDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e58 is the setting "fCombatMagicCloakDistanceMax")
// sub_14175daa0: store SettingT vtable into global, call singleton vfunc +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2e58;

extern "C" void sub_14175daa0() {
  try {
    DAT_1420a2e58 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a2e58);
    ((Setting*)&DAT_1420a2e58)->Destroy();
  } catch (...) {
    throw;
  }
}
