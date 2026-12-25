// name: Setting_fMoveWeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3e0 is the setting "fMoveWeightMin")
// sub_1417715f0: SettingT<GameSettingCollection> static-init thunk (vftable store, virtual register call, dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa3e0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420aa3e0)->Destroy(); }
};
}

extern "C" void sub_1417715f0() {
    SettingDtorGuard g;
    DAT_1420aa3e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa3e0);
}
