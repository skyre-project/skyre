// name: Setting_fDetectProjectileDistanceNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f018 is the setting "fDetectProjectileDistanceNPC")
// sub_141751fc0: init global setting vtable, virtual-dispatch on getter result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f018;

extern "C" void sub_141751fc0(void) {
  try {
    DAT_14209f018 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209f018);
    ((Setting*)&DAT_14209f018)->Destroy();
  } catch (...) {
    throw;
  }
}
