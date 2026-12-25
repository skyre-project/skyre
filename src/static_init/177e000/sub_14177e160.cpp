// name: Setting_sDeleteAllModsConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7f0 is the setting "sDeleteAllModsConfirm")
// Static init thunk: set SettingT vftable into global, register via vcall, then teardown via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae7f0;

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420ae7f0)->Destroy(); }
};
}

extern "C" void sub_14177e160(void) {
    TeardownGuard g;
    DAT_1420ae7f0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae7f0);
}
