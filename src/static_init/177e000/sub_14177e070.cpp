// name: Setting_sDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd50 is the setting "sDamage")
// Static-init thunk: sets global vptr, calls sub_1401499e0 and virtual +0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1417e0360[];
extern "C" void* DAT_1420afd50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177e070() {
  try {
    DAT_1420afd50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afd50);
    ((Setting*)&DAT_1420afd50)->Destroy();
  } catch (...) {
    throw;
  }
}
