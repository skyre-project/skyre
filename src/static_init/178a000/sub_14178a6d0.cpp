// name: Setting_fActionPointsAttackUnarmed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0aa0 is the setting "fActionPointsAttackUnarmed")
// sub_14178a6d0: init GameSettingCollection setting global (vtbl store, vcall +0x10 on singleton, teardown call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b0aa0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178a6d0() {
  try {
    DAT_1420b0aa0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0aa0);
    ((Setting*)&DAT_1420b0aa0)->Destroy();
  } catch (...) {
    throw;
  }
}
