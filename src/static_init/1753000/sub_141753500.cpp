// name: Setting_fHeadTrackSpeedMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0158 is the setting "fHeadTrackSpeedMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0158;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Registers a SettingT<GameSettingCollection> global and dispatches its virtual init/release.
extern "C" void sub_141753500(void) {
    try {
        DAT_1420a0158 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0158);
        ((Setting*)&DAT_1420a0158)->Destroy();
    } catch (...) {
        throw;
    }
}
