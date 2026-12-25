// name: Setting_fPersBullyIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8190 is the setting "fPersBullyIntel")
// sub_141772450: stores the GameSettingCollection vftable into global DAT_1420a8190, calls vfunc+0x10 on the singleton, then runs the setting dtor on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8190;

extern "C" void sub_141772450(void) {
    try {
        DAT_1420a8190 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a8190);
        ((Setting*)&DAT_1420a8190)->Destroy();
    } catch (...) {
        throw;
    }
}
