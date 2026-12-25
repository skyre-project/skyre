// name: Setting_fProjectileKnockMultBiped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6468 is the setting "fProjectileKnockMultBiped")
// sub_141769170: store SettingT<GameSettingCollection> vtable into global, virtual-call via sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6468;

extern "C" void sub_141769170() {
  try {
    DAT_1420a6468 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6468);
    ((Setting*)&DAT_1420a6468)->Destroy();
  } catch (...) {
    throw;
  }
}
