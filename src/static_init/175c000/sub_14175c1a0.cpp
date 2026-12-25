// name: Setting_fCombatFlankingMaxTurnAngleGoal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2318 is the setting "fCombatFlankingMaxTurnAngleGoal")
// sub_14175c1a0: installs SettingT<GameSettingCollection> vtable into DAT_1420a2318, virtual-calls via sub_1401499e0 result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a2318[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14175c1a0(void) {
    SettingGuard g{ (Setting*)DAT_1420a2318 };
    *(void**)DAT_1420a2318 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a2318);
}
