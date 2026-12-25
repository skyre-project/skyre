// name: Setting_fCombatLowMaxAttackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5220 is the setting "fCombatLowMaxAttackDistance")
// sub_1417649e0: init global SettingT<GameSettingCollection> via singleton vcall, then dtor it on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5220;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417649e0() {
    DAT_1420a5220 = (void*)vtbl_1417e0360;
    SettingGuard g = { &DAT_1420a5220 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5220);
}
