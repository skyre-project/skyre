// name: Setting_sLevelAbbrev_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af090 is the setting "sLevelAbbrev")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af090;

extern "C" void sub_1417811d0() {
    try {
        DAT_1420af090 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af090);
        ((Setting*)&DAT_1420af090)->Destroy();
    } catch (...) {
        throw;
    }
}
