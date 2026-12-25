// name: Setting_sNoFastTravelAlarm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af828 is the setting "sNoFastTravelAlarm")
// Stores SettingT<GameSettingCollection> vftable into a global, registers it via vcall +0x10 on the singleton, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af828;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141782710() {
  try {
    DAT_1420af828 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af828);
    ((Setting*)&DAT_1420af828)->Destroy();
  } catch (...) {
    throw;
  }
}
