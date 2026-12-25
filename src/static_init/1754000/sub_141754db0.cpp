// name: Setting_fSandboxDinnerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a40 is the setting "fSandboxDinnerMin")
// sub_141754db0: init GameSettingCollection setting global, dispatch slot+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0a40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0a40)->Destroy(); }
};
}

extern "C" void sub_141754db0() {
    DAT_1420a0a40 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0a40);
}
