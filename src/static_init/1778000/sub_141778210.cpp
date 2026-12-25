// name: Setting_fMagicGrabActorDrawSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab400 is the setting "fMagicGrabActorDrawSpeed")
// Initializes global setting object DAT_1420ab400 (vtable store), calls getter + vfunc+0x10 with it, then destroys it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1420ab400[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420ab400)->Destroy(); }
};
}

extern "C" void sub_141778210(void) {
    SettingDtorGuard guard;
    *(void**)DAT_1420ab400 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ab400);
}
