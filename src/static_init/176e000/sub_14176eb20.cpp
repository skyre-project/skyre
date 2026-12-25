// name: Setting_fConeProjectileForceMultLinear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9db0 is the setting "fConeProjectileForceMultLinear")
// sub_14176eb20: set global vtable ptr, call getter, vcall +0x10 on manager with &global, then teardown global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9db0;

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&Setting_fConeProjectileForceMultLinear)->Destroy(); }
};
}

extern "C" void sub_14176eb20() {
    TeardownGuard g;
    Setting_fConeProjectileForceMultLinear = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_fConeProjectileForceMultLinear);
}
