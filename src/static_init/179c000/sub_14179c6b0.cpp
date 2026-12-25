// name: Setting_fPlayerVelocitySampleTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b7330 is the setting "fPlayerVelocitySampleTime")
// sub_14179c6b0: static init thunk for SettingT<GameSettingCollection> global at 0x1420b7330
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b7330;

extern "C" void sub_14179c6b0() {
  try {
    DAT_1420b7330 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b7330);
    ((Setting*)&DAT_1420b7330)->Destroy();
  } catch (...) {
    throw;
  }
}
