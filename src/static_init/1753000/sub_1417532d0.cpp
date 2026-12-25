// name: Setting_fFriendMinimumLastHitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7f8 is the setting "fFriendMinimumLastHitTime")
// Stores SettingT<GameSettingCollection> vtable into global, calls singleton vslot 0x10 with it, then releases it via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f7f8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f7f8)->Destroy(); }
};
}

extern "C" void sub_1417532d0() {
    DAT_14209f7f8 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f7f8);
}
