// name: Setting_fFavorCostAttackCrimeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5a0 is the setting "fFavorCostAttackCrimeMult")
// Stores SettingT<GameSettingCollection> vtable into DAT_14209f5a0, calls getter + vslot 0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f5a0;

extern "C" void sub_141752920() {
  try {
    DAT_14209f5a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14209f5a0);
    ((Setting*)&DAT_14209f5a0)->Destroy();
  } catch (...) {
    throw;
  }
}
