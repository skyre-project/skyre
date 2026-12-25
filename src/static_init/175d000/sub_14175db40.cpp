// name: Setting_fCombatMagicCloakMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e28 is the setting "fCombatMagicCloakMinCastTime")
// sub_14175db40: static-init thunk for GameSettingCollection SettingT (store vftable, register via vcall, dtor at exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2e28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2e28)->Destroy(); }
};
}

extern "C" void sub_14175db40(void) {
    SettingGuard g;
    DAT_1420a2e28 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2e28);
}
