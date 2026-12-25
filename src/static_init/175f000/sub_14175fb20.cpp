// name: Setting_fCombatSearchCheckDestinationTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b48 is the setting "fCombatSearchCheckDestinationTime")
// sub_14175fb20: static init of GameSettingCollection setting global; register via vslot+0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3b48;

namespace {
struct SettingDtorGuard {
  ~SettingDtorGuard() { ((Setting*)&DAT_1420a3b48)->Destroy(); }
};
}

extern "C" void sub_14175fb20() {
  DAT_1420a3b48 = (void*)SettingT_GameSettingCollection_vftable;
  SettingDtorGuard g;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420a3b48);
}
