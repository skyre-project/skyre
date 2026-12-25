// name: Setting_fMeleeMovementRestrictionsUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a10 is the setting "fMeleeMovementRestrictionsUpdateTime")
// Static-init thunk: sets SettingT<GameSettingCollection> vptr on global, registers it via collection vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4a10;

extern "C" void sub_141768270() {
  try {
    DAT_1420a4a10 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4a10);
    ((Setting*)&DAT_1420a4a10)->Destroy();
  } catch (...) {
    throw;
  }
}
