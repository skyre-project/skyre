// name: Setting_fExplosionKnockStateExplodeDownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c30 is the setting "fExplosionKnockStateExplodeDownTime")
// sub_14176fc00: store SettingT<GameSettingCollection> vtable into global, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9c30;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14176fc00(void) {
  try {
    DAT_1420a9c30 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9c30);
    ((Setting*)&DAT_1420a9c30)->Destroy();
  } catch (...) {
    throw;
  }
}
