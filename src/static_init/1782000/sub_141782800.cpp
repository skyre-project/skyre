// name: Setting_sNoFastTravelDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca98 is the setting "sNoFastTravelDefault")
// sub_141782800: static-init thunk; sets vtable on DAT_1420aca98, virtual call, then dtor via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aca98[];
extern "C" char DAT_1417e0360[];

namespace {
struct DtorGuard {
    ~DtorGuard() { ((Setting*)DAT_1420aca98)->Destroy(); }
};
}

extern "C" void sub_141782800(void) {
    DtorGuard g;
    *(void**)DAT_1420aca98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aca98);
}
