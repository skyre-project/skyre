// name: Setting_fFollowWalkMaxSpeedupMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ce0 is the setting "fFollowWalkMaxSpeedupMultiplier")
// sub_141753140: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on the singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0ce0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141753140() {
  try {
    DAT_1420a0ce0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0ce0);
    ((Setting*)&DAT_1420a0ce0)->Destroy();
  } catch (...) {
    throw;
  }
}
