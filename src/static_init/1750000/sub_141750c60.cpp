// name: Setting_fAISpectatorThreatDistMine_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0260 is the setting "fAISpectatorThreatDistMine")
// sub_141750c60: init global GameSettingCollection setting (vtable store, virtual register call, dtor).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0260;

namespace {
struct SettingDtorGuard {
  ~SettingDtorGuard() { ((Setting*)&DAT_1420a0260)->Destroy(); }
};
}

extern "C" void sub_141750c60() {
  SettingDtorGuard g;
  DAT_1420a0260 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a0260);
}
