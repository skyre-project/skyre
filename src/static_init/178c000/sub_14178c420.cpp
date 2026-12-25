// name: Setting_iXPRewardHackComputerAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26e8 is the setting "iXPRewardHackComputerAverage")
// sub_14178c420: set GameSettingCollection vptr in global, virtual-dispatch via sub_1401499e0, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b26e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178c420() {
  try {
    DAT_1420b26e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b26e8);
    ((Setting*)&DAT_1420b26e8)->Destroy();
  } catch (...) {
    throw;
  }
}
