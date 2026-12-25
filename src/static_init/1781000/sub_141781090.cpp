// name: Setting_sLeather_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afba0 is the setting "sLeather")
// sub_141781090: SettingT<GameSettingCollection> static init thunk (vtbl store, register via vfunc +0x10, dtor at scope exit).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420afba0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420afba0)->Destroy(); }
};
}

extern "C" void sub_141781090(void) {
    SettingGuard g;
    *(void**)DAT_1420afba0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420afba0);
}
