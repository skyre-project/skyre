// name: Setting_iXPRewardKillOpponentVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2550 is the setting "iXPRewardKillOpponentVeryEasy")
// sub_14178c830: set GameSettingCollection vtable into global, virtual-call on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2550;

extern "C" void sub_14178c830() {
  try {
    DAT_1420b2550 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2550);
    ((Setting*)&DAT_1420b2550)->Destroy();
  } catch (...) {
    throw;
  }
}
