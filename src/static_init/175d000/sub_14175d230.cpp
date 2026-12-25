// name: Setting_fCombatInventoryMaxRangeScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3398 is the setting "fCombatInventoryMaxRangeScoreMult")
// sub_14175d230: stores SettingT<GameSettingCollection> vftable into global, registers it via singleton vslot 0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3398;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175d230(void) {
  try {
    DAT_1420a3398 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3398);
    ((Setting*)&DAT_1420a3398)->Destroy();
  } catch (...) {
    throw;
  }
}
