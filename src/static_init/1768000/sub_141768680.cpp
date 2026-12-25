// name: Setting_fMovementTargetAvoidRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4890 is the setting "fMovementTargetAvoidRadiusMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4890;
// Init GameSettingCollection setting-vtable global, call virtual +0x10 on sub_1401499e0() result, then release via sub_140fc2320.
extern "C" void sub_141768680() {
  try {
    DAT_1420a4890 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4890);
    ((Setting*)&DAT_1420a4890)->Destroy();
  } catch (...) {
    throw;
  }
}
