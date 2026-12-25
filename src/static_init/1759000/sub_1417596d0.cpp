// name: Setting_fCombatAttackStrikeAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1850 is the setting "fCombatAttackStrikeAngleMult")
// sub_1417596d0: set global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on sub_1401499e0() result, then destroy the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a1850[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417596d0() {
    SettingGuard g;
    g.p = DAT_1420a1850;
    *(void**)DAT_1420a1850 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a1850);
}
