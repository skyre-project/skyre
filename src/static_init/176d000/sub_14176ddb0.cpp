// name: Setting_fActorLeaveWaterBreathTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c28 is the setting "fActorLeaveWaterBreathTimer")
// sub_14176ddb0: set DAT_1420a8c28 to the SettingT<GameSettingCollection> vtable, call vfunc+0x10 on the getter result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8c28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176ddb0() {
  try {
    DAT_1420a8c28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8c28);
    ((Setting*)&DAT_1420a8c28)->Destroy();
  } catch (...) {
    throw;
  }
}
