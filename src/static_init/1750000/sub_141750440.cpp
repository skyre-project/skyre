// name: Setting_fAIMaxWanderTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb28 is the setting "fAIMaxWanderTime")
// sub_141750440: init GameSettingCollection setting global via getter vfunc, then destroy it at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fb28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_14209fb28)->Destroy(); }
};
}

extern "C" void sub_141750440() {
    SettingDtorGuard g;
    DAT_14209fb28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_14209fb28);
}
