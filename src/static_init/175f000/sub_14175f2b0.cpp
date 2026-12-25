// name: Setting_fCombatPerchMaxTargetAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2960 is the setting "fCombatPerchMaxTargetAngle")
// Stores the vtable into DAT_1420a2960, calls the singleton's vfunc slot 2 with it, then runs the guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a2960[];
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)DAT_1420a2960)->Destroy(); }
};
}

extern "C" void sub_14175f2b0() {
    SetGuard g;
    *(void**)DAT_1420a2960 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a2960);
}
