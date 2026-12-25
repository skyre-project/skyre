// name: Setting_sActivateCreatureCalmed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a80 is the setting "sActivateCreatureCalmed")
// Sets global GameSetting vtable, calls getter + vfunc+0x10 with &global, then runs its dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a6a80[];

namespace {
struct SetGuard {
    char* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176d810() {
    *(void**)DAT_1420a6a80 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g{ DAT_1420a6a80 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6a80);
}
