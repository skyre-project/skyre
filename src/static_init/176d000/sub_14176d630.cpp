// name: Setting_iProjectileMaxRefCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63f0 is the setting "iProjectileMaxRefCount")
// Static-init thunk: install SettingT<GameSettingCollection> vtbl, register with collection, dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a63f0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingRef {
    ~SettingRef() { ((Setting*)DAT_1420a63f0)->Destroy(); }
};
}

extern "C" void sub_14176d630() {
    SettingRef g;
    *(char**)DAT_1420a63f0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a63f0);
}
