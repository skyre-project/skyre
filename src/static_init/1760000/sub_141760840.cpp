// name: Setting_fCombatStrafeChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fe8 is the setting "fCombatStrafeChanceMax")
// sub_141760840: static-init thunk; set SettingT<GameSettingCollection> vptr global, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1fe8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1fe8)->Destroy(); }
};
}

extern "C" void sub_141760840() {
    SettingGuard g;
    DAT_1420a1fe8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1fe8);
}
