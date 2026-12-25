// name: Setting_fAiAcquireStealBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f750 is the setting "fAiAcquireStealBase")
// sub_1417512f0: installs SettingT<GameSettingCollection> vtable into DAT_14209f750, registers it with the collection singleton, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f750;
namespace {
struct SettingGuard { void* p; ~SettingGuard() { ((Setting*)p)->Destroy(); } };
}
extern "C" void sub_1417512f0() {
  SettingGuard g{&DAT_14209f750};
  DAT_14209f750 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_14209f750);
}
