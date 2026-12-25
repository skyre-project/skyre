// name: Setting_fCombatDamageBonusMeleeSneakingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ed0 is the setting "fCombatDamageBonusMeleeSneakingMult")
// Sets DAT_1420a6ed0 to a SettingT<GameSettingCollection> vftable, invokes vslot+0x10 on sub_1401499e0() result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6ed0;

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141763630() {
    DAT_1420a6ed0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g(&DAT_1420a6ed0);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6ed0);
}
