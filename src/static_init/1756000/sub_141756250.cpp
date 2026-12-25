// name: Setting_fSummonedCreatureMinFollowDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e00 is the setting "fSummonedCreatureMinFollowDist")
// sub_141756250: install SettingT<GameSettingCollection> vtbl into DAT_1420a0e00, invoke vslot+0x10, release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0e00;
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a0e00)->Destroy(); }
};
}
extern "C" void sub_141756250(void) {
  SettingGuard g;
  DAT_1420a0e00 = vtbl_1417e0360;
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove((void*)&DAT_1420a0e00);
}
