// name: Setting_fStatsStarZIncrement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adab8 is the setting "fStatsStarZIncrement")
// sub_14177b1e0: set DAT_1420adab8 to a vtable, call getter then vfunc+0x10 with it, release via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adab8;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420adab8)->Destroy(); }
};
}
extern "C" void sub_14177b1e0(void) {
  SettingGuard g;
  DAT_1420adab8 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420adab8);
}
