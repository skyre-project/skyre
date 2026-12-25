// name: Setting_fFollowSpaceBetweenFollowers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0db8 is the setting "fFollowSpaceBetweenFollowers")
// sub_141753050: set global settings vtable ptr, call virtual slot 2 on getter result, then destroy global via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0db8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a0db8)->Destroy(); }
};
}

extern "C" void sub_141753050() {
  DAT_1420a0db8 = SettingT_GameSettingCollection_vftable;
  SettingGuard g;
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove(&DAT_1420a0db8);
}
