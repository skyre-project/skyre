// name: Setting_fCombatBlockTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a60 is the setting "fCombatBlockTimeMin")
// sub_141759d10: static-init thunk; sets SettingT<GameSettingCollection> vtable into DAT_1420a1a60, calls slot+0x10 on getter result, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1a60;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1a60)->Destroy(); }
};
}

extern "C" void sub_141759d10() {
    SettingGuard g;
    DAT_1420a1a60 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1a60);
}
