// name: Setting_fCombatApproachTargetSlowdownVelocityAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ed8 is the setting "fCombatApproachTargetSlowdownVelocityAngle")
// sub_141758e60: store GameSettingCollection setting vtable into global, call virtual slot 2 on sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3ed8;

extern "C" void sub_141758e60() {
  try {
    DAT_1420a3ed8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3ed8);
    ((Setting*)&DAT_1420a3ed8)->Destroy();
  } catch (...) {
    throw;
  }
}
