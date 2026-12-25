// name: Setting_sNoSleepTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af390 is the setting "sNoSleepTrespass")
// Sets DAT_1420af390 to the GameSettingCollection setting vtable, registers it via vcall slot 0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af390;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141782f80(void) {
    try {
        DAT_1420af390 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420af390);
        ((Setting*)&DAT_1420af390)->Destroy();
    } catch (...) {
        throw;
    }
}
