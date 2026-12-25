// name: Setting_iXPRewardKillOpponentVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25b0 is the setting "iXPRewardKillOpponentVeryHard")
// Static-init thunk: set SettingT vtable into global, call getter + vcall +0x10, dtor the global on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420b25b0;
namespace {
struct Guard { ~Guard() { ((Setting*)&DAT_1420b25b0)->Destroy(); } };
}
extern "C" void sub_14178c880() {
  Guard g;
  DAT_1420b25b0 = desc_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420b25b0);
}
