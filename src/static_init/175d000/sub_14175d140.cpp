// name: Setting_fCombatInventoryEquipmentMinScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3428 is the setting "fCombatInventoryEquipmentMinScoreMult")
// sub_14175d140: store SettingT<GameSettingCollection> vtable into global, call getter, virtual slot 2 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3428;

extern "C" void sub_14175d140(void) {
  try {
    DAT_1420a3428 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3428);
    ((Setting*)&DAT_1420a3428)->Destroy();
  } catch (...) {
    throw;
  }
}
