// name: Setting_fCombatFindAttackLocationAvoidTargetRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31d0 is the setting "fCombatFindAttackLocationAvoidTargetRadius")
// sub_14175b980: stores SettingT vtable into global, calls vfunc+0x10 on the settings collection, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a31d0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a31d0)->Destroy(); }
};
}

extern "C" void sub_14175b980() {
    DAT_1420a31d0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a31d0);
}
