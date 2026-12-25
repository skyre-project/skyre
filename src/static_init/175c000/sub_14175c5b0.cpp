// name: Setting_fCombatFleeCoverSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3590 is the setting "fCombatFleeCoverSearchRadius")
// Static init: store SettingT<GameSettingCollection> vtable into global, call GameSettingCollection vslot +0x10, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3590;

extern "C" void sub_14175c5b0() {
  try {
    DAT_1420a3590 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a3590);
    ((Setting*)&DAT_1420a3590)->Destroy();
  } catch (...) {
    throw;
  }
}
