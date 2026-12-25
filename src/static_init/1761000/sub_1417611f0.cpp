// name: Setting_iCombatSearchDoorFailureMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c98 is the setting "iCombatSearchDoorFailureMax")
// Sets DAT_1420a3c98 to the SettingT<GameSettingCollection> vftable, calls vfunc+0x10 on the singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3c98;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
  char pad;
  ~SettingGuard() { ((Setting*)&DAT_1420a3c98)->Destroy(); }
};
}

extern "C" void sub_1417611f0() {
  SettingGuard g;
  DAT_1420a3c98 = (void*)vtbl_1417e0360;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(&DAT_1420a3c98);
}
