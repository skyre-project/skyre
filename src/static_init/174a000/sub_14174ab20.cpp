// name: Setting_fShoutRumbleBigMotorDurationV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099168 is the setting "fShoutRumbleBigMotorDurationV2")
// sub_14174ab20: static-init thunk for SettingT<GameSettingCollection> global; registers it and calls its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142099168;

extern "C" void sub_14174ab20() {
  try {
    DAT_142099168 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142099168);
    ((Setting*)&DAT_142099168)->Destroy();
  } catch (...) {
    throw;
  }
}
