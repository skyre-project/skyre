// name: Setting_fCombatMagicSummonMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d08 is the setting "fCombatMagicSummonMinCastTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2d08;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a2d08)->Destroy(); }
};
}

// Init SettingT<GameSettingCollection> global: set vptr, register with singleton, dtor at scope exit.
extern "C" void sub_14175e360() {
  DAT_1420a2d08 = (void*)vtbl_1417e0360;
  SettingGuard g;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a2d08);
}
