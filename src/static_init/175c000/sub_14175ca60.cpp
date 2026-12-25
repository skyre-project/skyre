// name: Setting_fCombatFlyingAttackTargetDistanceThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29f0 is the setting "fCombatFlyingAttackTargetDistanceThreshold")
// Sets up the global GameSettingCollection setting record, invokes the singleton's virtual slot +0x10 with it, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a29f0;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a29f0)->Destroy(); }
};
}

extern "C" void sub_14175ca60() {
  SettingGuard g;
  DAT_1420a29f0 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a29f0);
}
