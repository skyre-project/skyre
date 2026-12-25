// name: Setting_fCombatDodgeDecelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3698 is the setting "fCombatDodgeDecelerationMult")
// sub_14175b4d0: store SettingT<GameSettingCollection> vtable into global, virtual-call via lookup result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3698;

extern "C" void sub_14175b4d0(void) {
  try {
    DAT_1420a3698 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3698);
    ((Setting*)&DAT_1420a3698)->Destroy();
  } catch (...) {
    throw;
  }
}
