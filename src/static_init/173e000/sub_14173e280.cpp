// name: Setting_iLockLevelMaxVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773e0 is the setting "iLockLevelMaxVeryHard")
// Stores vtable into global, virtual-calls via sub_1401499e0 result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420773e0;

extern "C" void sub_14173e280() {
  try {
    DAT_1420773e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420773e0);
    ((Setting*)&DAT_1420773e0)->Destroy();
  } catch (...) {
    throw;
  }
}
