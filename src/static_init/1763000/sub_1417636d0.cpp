// name: Setting_fCombatDamageScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4350 is the setting "fCombatDamageScale")
// sub_1417636d0: static-init thunk, registers SettingT<GameSettingCollection> global and runs its teardown
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4350;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a4350)); }
};
}

extern "C" void sub_1417636d0(void) {
    SettingGuard g;
    DAT_1420a4350 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4350);
}
