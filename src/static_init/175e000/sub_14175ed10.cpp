// name: Setting_fCombatPathingIncompletePathMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d10 is the setting "fCombatPathingIncompletePathMinDistance")
// Static-init thunk: set global vtable slot, call registry vfunc with its address, then dtor-release the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3d10;
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a3d10)->Destroy(); }
};
}

extern "C" void sub_14175ed10() {
    DAT_1420a3d10 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a3d10);
}
