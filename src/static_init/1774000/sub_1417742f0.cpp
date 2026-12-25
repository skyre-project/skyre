// name: Setting_fSprintStaminaWeightBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab90 is the setting "fSprintStaminaWeightBase")
// sub_1417742f0: stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aab90[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417742f0() {
  try {
    *(void**)DAT_1420aab90 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aab90);
    ((Setting*)DAT_1420aab90)->Destroy();
  } catch (...) {
    throw;
  }
}
