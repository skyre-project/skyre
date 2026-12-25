// name: Setting_fWeaponConditionReloadJam1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59a0 is the setting "fWeaponConditionReloadJam1")
// Static-init thunk: sets DAT_1420a59a0 to SettingT<GameSettingCollection> vftable, registers it via singleton vcall, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

typedef struct Setting Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void** DAT_1420a59a0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a59a0)->Destroy(); }
};
}

extern "C" void sub_14176c2d0() {
    DAT_1420a59a0 = (void**)vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a59a0);
}
