// name: Setting_iMessageBoxMaxItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207e2e0 is the setting "iMessageBoxMaxItems")
// Stores a vtable into DAT_14207e2e0, invokes its vfunc+0x10 via sub_1401499e0's result, then tears it down via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207e2e0;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_14207e2e0)->Destroy(); }
};
}

extern "C" void sub_141749ea0() {
    SetGuard g;
    DAT_14207e2e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14207e2e0);
}
