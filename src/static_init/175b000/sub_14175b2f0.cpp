// name: Setting_fCombatDodgeAccelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3680 is the setting "fCombatDodgeAccelerationMult")
// sub_14175b2f0: set DAT_1420a3680 to vftable, call getter + vfunc+0x10 with its address, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3680;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a3680)->Destroy(); }
};
}

extern "C" void sub_14175b2f0() {
    SetGuard g;
    DAT_1420a3680 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a3680);
}
