// name: Setting_sObjectLODFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae700 is the setting "sObjectLODFade")
// Static init: set SettingT<GameSettingCollection> vptr on global, register via getter vfunc+0x10, then dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ae700[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() {
        ((Setting*)DAT_1420ae700)->Destroy();
    }
};
}

extern "C" void sub_141783660() {
    SettingDtorGuard guard;
    *(char**)DAT_1420ae700 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_1420ae700);
}
