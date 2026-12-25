// name: Setting_fCombatSearchLocationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bf0 is the setting "fCombatSearchLocationRadius")
// Static-init thunk: install SettingT<GameSettingCollection> vftable, register via vfunc +0x10, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3bf0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a3bf0)->Destroy(); }
};
}

extern "C" void sub_14175ff80() {
    SettingCleanup guard;
    DAT_1420a3bf0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3bf0);
}
