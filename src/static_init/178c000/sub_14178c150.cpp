// name: Setting_iXPLevelPickLockEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2748 is the setting "iXPLevelPickLockEasy")
// sub_14178c150: set global setting vtable, invoke virtual on singleton with global address, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2748;

extern "C" void sub_14178c150(void) {
    try {
        DAT_1420b2748 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2748);
        ((Setting*)&DAT_1420b2748)->Destroy();
    } catch (...) {
        throw;
    }
}
