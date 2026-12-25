// name: Setting_sDismemberParticleDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66c0 is the setting "sDismemberParticleDefault")
// Static-init thunk: set GameSettingCollection setting vptr, register via vcall at +0x10, dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a66c0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176da90() {
    *(void**)DAT_1420a66c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)DAT_1420a66c0 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a66c0);
}
