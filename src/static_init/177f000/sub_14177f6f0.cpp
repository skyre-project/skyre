// name: Setting_sFurnitureSleep_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeda8 is the setting "sFurnitureSleep")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeda8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Registers the global setting object with the game settings collection, then releases it.
extern "C" void sub_14177f6f0(void) {
    try {
        DAT_1420aeda8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aeda8);
        ((Setting*)&DAT_1420aeda8)->Destroy();
    } catch (...) {
        throw;
    }
}
