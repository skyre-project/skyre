// name: Setting_sDaySunday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a348 is the setting "sDaySunday")
// Static-init thunk: init SettingT<GameSettingCollection> global vtable, register it with the collection singleton, then run its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a348;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744060(void)
{
    try {
        DAT_14207a348 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207a348);
        ((Setting*)&DAT_14207a348)->Destroy();
    } catch (...) {
        throw;
    }
}
