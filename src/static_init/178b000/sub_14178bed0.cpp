// name: Setting_iXPLevelKillCreatureVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2460 is the setting "iXPLevelKillCreatureVeryEasy")
// Stores a vtable pointer into a global setting object, dispatches via the lookup result's vfunc+0x10, then calls the cleanup routine.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2460;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178bed0() {
    try {
        DAT_1420b2460 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2460);
        ((Setting*)&DAT_1420b2460)->Destroy();
    } catch (...) {
        throw;
    }
}
