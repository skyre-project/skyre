// name: Setting_fAIUpdateMovementRestrictionsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69f0 is the setting "fAIUpdateMovementRestrictionsDistance")
// sub_141761c90: static-init thunk: register SettingT<GameSettingCollection> global with the collection and tear it down
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a69f0;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a69f0)->Destroy(); }
};
}

extern "C" void sub_141761c90(void) {
    SettingDtorGuard g;
    DAT_1420a69f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a69f0);
}
