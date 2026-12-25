// name: Setting_sCantInstallModDependency_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8f8 is the setting "sCantInstallModDependency")
// sub_14177cea0: static-init thunk; registers GameSetting global in GameSettingCollection, cleanup on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae8f8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* s) : p(s) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177cea0(void) {
    SettingGuard g((Setting*)&DAT_1420ae8f8);
    DAT_1420ae8f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae8f8);
}
