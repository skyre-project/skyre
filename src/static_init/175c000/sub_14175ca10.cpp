// name: Setting_fCombatFlyingAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29c0 is the setting "fCombatFlyingAttackChanceMin")
// sub_14175ca10: store SettingT vtable into global, register it via singleton vfunc +0x10, then tear down via sub_140fc2320 on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a29c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a29c0)->Destroy(); }
};
}

extern "C" void sub_14175ca10() {
    DAT_1420a29c0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a29c0);
}
