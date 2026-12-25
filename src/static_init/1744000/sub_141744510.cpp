// name: Setting_sHolidaySecondPlanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a450 is the setting "sHolidaySecondPlanting")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a450;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744510() {
    try {
        DAT_14207a450 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207a450);
        ((Setting*)&DAT_14207a450)->Destroy();
    } catch (...) {
        throw;
    }
}
