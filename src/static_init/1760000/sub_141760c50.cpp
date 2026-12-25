// name: Setting_fCombatTargetLocationRadiusSizeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2378 is the setting "fCombatTargetLocationRadiusSizeMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on the collection singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2378;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760c50(void) {
  try {
    DAT_1420a2378 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a2378);
    ((Setting*)&DAT_1420a2378)->Destroy();
  } catch (...) {
    throw;
  }
}
