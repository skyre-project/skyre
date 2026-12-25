// name: Setting_iXPRewardKillOpponentEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2568 is the setting "iXPRewardKillOpponentEasy")
// sub_14178c790: installs SettingT<GameSettingCollection> vtable into global, registers it via vcall +0x10, then releases it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2568;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14178c790() {
    DAT_1420b2568 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420b2568 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2568);
}
