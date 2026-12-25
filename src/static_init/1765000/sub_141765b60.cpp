// name: Setting_fCoverFiringReloadClipPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4848 is the setting "fCoverFiringReloadClipPercent")
// sub_141765b60: static init for GameSettingCollection SettingT global; registers it and runs its dtor at exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Opaque_141765b60_arg;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4848[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    void* self;
    ~SettingDtorGuard() { ((Setting*)self)->Destroy(); }
};
}

extern "C" void sub_141765b60(void) {
    SettingDtorGuard g = { (void*)DAT_1420a4848 };
    *(void**)DAT_1420a4848 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    Opaque_141765b60_arg* arg = (Opaque_141765b60_arg*)((void*)DAT_1420a4848);
    obj->Remove(arg);
}
