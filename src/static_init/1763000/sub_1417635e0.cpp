// name: Setting_fCombatDPSMeleeSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bf0 is the setting "fCombatDPSMeleeSpeedMult")
// sub_1417635e0: static-init thunk; sets SettingT<GameSettingCollection> vtbl on global, registers via vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a7bf0[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a7bf0)->Destroy(); }
};
}

extern "C" void sub_1417635e0(void) {
    SettingGuard g;
    *(void**)DAT_1420a7bf0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7bf0);
}
