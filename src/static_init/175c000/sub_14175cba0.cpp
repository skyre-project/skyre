// name: Setting_fCombatGroundAttackTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28d0 is the setting "fCombatGroundAttackTimeMin")
// sub_14175cba0: install SettingT<GameSettingCollection> vtable into global, virtual-call registration, then release via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a28d0[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingReleaseGuard {
  ~SettingReleaseGuard() { ((Setting*)DAT_1420a28d0)->Destroy(); }
};
}

extern "C" void sub_14175cba0() {
  SettingReleaseGuard g;
  *(void**)DAT_1420a28d0 = (void*)vtbl_1417e0360;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)DAT_1420a28d0);
}
