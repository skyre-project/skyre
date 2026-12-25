// name: Setting_fCombatCoverSearchFailedDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2708 is the setting "fCombatCoverSearchFailedDelay")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2708;
namespace {
struct SettingGuard { void** p; ~SettingGuard() { ((Setting*)p)->Destroy(); } };
}
// sub_14175ac10: init global setting vtable, notify via virtual +0x10, then release
extern "C" void sub_14175ac10(void) {
  SettingGuard g;
  DAT_1420a2708 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420a2708);
  g.p = (void**)&DAT_1420a2708;
}
