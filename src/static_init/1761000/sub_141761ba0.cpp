// name: Setting_fAIPowerAttackRecoilBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5268 is the setting "fAIPowerAttackRecoilBonus")
// sub_141761ba0: install SettingT<GameSettingCollection> vptr in global, call getter + vslot 0x10, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5268[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a5268)->Destroy(); }
};
}

extern "C" void sub_141761ba0() {
    SettingGuard g;
    *(char**)DAT_1420a5268 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(DAT_1420a5268);
}
