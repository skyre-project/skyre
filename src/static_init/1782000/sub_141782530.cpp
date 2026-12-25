// name: Setting_sNoArrows_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea60 is the setting "sNoArrows")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aea60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Registers the GameSettingCollection setting global with its singleton collection, then tears it down.
extern "C" void sub_141782530(void) {
    try {
        DAT_1420aea60 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aea60);
        ((Setting*)&DAT_1420aea60)->Destroy();
    } catch (...) {
        throw;
    }
}
