// name: Setting_fKillMoveMaxDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f90 is the setting "fKillMoveMaxDuration")
// sub_141767d20: init SettingT<GameSettingCollection> global vtable, notify manager via vfunc +0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6f90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767d20(void) {
    try {
        DAT_1420a6f90 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6f90);
        ((Setting*)&DAT_1420a6f90)->Destroy();
    } catch (...) {
        throw;
    }
}
