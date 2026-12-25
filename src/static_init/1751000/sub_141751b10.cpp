// name: Setting_fCombatStaminaRegenRateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1340 is the setting "fCombatStaminaRegenRateMult")
// sub_141751b10: init global SettingT<GameSettingCollection> vtable, call singleton vfunc+0x10 with it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1340;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141751b10() {
    DAT_1420a1340 = (void*)vtbl_1417e0360;
    SettingGuard g = { (void**)&DAT_1420a1340 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1340);
}
