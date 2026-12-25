// name: Setting_fAIIdleWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb58 is the setting "fAIIdleWaitTime")
// sub_14174ff90: store SettingT<GameSettingCollection> vtable in global, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fb58;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174ff90() {
  try {
    DAT_14209fb58 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fb58);
    ((Setting*)&DAT_14209fb58)->Destroy();
  } catch (...) {
    throw;
  }
}
