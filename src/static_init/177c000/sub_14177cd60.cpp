// name: Setting_sCantEquipBrokenItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0c0 is the setting "sCantEquipBrokenItem")
// sub_14177cd60: set SettingT<GameSettingCollection> vftable into DAT_1420ac0c0, call getter, virtual +0x10 dispatch, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac0c0;

extern "C" void sub_14177cd60(void) {
  try {
    DAT_1420ac0c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac0c0);
    ((Setting*)&DAT_1420ac0c0)->Destroy();
  } catch (...) {
    throw;
  }
}
