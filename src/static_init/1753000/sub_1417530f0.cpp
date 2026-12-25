// name: Setting_fFollowStopZoneMinMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d58 is the setting "fFollowStopZoneMinMult")
// sub_1417530f0: init GameSettingCollection setting global, register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0d58;

extern "C" void sub_1417530f0(void) {
    try {
        DAT_1420a0d58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0d58);
        ((Setting*)&DAT_1420a0d58)->Destroy();
    } catch (...) {
        throw;
    }
}
