// name: Setting_sStatsNextRank_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebb0 is the setting "sStatsNextRank")
// Static-init thunk: install SettingT<GameSettingCollection> vptr in global, register via vcall, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420aebb0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  Setting* s;
  ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_141787d50() {
  *(void**)DAT_1420aebb0 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g = { (Setting*)DAT_1420aebb0 };
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)DAT_1420aebb0);
}
