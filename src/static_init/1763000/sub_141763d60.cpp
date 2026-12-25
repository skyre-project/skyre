// name: Setting_fCombatDialogueFleeDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ea8 is the setting "fCombatDialogueFleeDistanceMult")
// sub_141763d60: static-init thunk for SettingT<GameSettingCollection> (store vtbl, register with manager, dtor on exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4ea8;

namespace {
struct SettingInitGuard {
    ~SettingInitGuard() { ((Setting*)&DAT_1420a4ea8)->Destroy(); }
};
}

extern "C" void sub_141763d60(void) {
    SettingInitGuard g;
    DAT_1420a4ea8 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4ea8);
}
