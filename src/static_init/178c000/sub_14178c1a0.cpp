// name: Setting_iXPLevelPickLockHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2778 is the setting "iXPLevelPickLockHard")
// sub_14178c1a0: init GameSettingCollection setting-vtable global, virtual dispatch, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2778;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178c1a0() {
  try {
    DAT_1420b2778 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2778);
    ((Setting*)&DAT_1420b2778)->Destroy();
  } catch (...) {
    throw;
  }
}
