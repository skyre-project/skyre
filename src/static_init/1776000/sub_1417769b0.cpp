// name: Setting_iRemoveExcessDeadTotalActorCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ba0 is the setting "iRemoveExcessDeadTotalActorCount")
// sub_1417769b0: install SettingT<GameSettingCollection> vtable into global, virtual-call on manager, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9ba0;

extern "C" void sub_1417769b0() {
  try {
    DAT_1420a9ba0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9ba0);
    ((Setting*)&DAT_1420a9ba0)->Destroy();
  } catch (...) {
    throw;
  }
}
