// name: Setting_fCombatMagicDualCastChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ac8 is the setting "fCombatMagicDualCastChance")
// Installs SettingT<GameSettingCollection> vtable into global, calls getter + vslot 0x10 + finalizer.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a2ac8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175deb0(void) {
  try {
    DAT_1420a2ac8 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a2ac8);
    ((Setting*)&DAT_1420a2ac8)->Destroy();
  } catch (...) {
    throw;
  }
}
