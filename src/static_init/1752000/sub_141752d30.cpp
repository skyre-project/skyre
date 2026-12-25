// name: Setting_fFavorRequestRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5d0 is the setting "fFavorRequestRadius")
// Static init: register SettingT<GameSettingCollection> at DAT_14209f5d0, then tear down via dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14209f5d0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209f5d0)->Destroy(); }
};
}

extern "C" void sub_141752d30(void) {
    SettingGuard g;
    *(void**)DAT_14209f5d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f5d0);
}
