// name: Setting_fDetectionCombatNonTargetDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0f0 is the setting "fDetectionCombatNonTargetDistanceMult")
// sub_1417520b0: init global SettingT<GameSettingCollection> vptr, register it via vfunc +0x10, call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_14209f0f0;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417520b0(void) {
  try {
    DAT_14209f0f0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f0f0);
    ((Setting*)&DAT_14209f0f0)->Destroy();
  } catch (...) {
    throw;
  }
}
