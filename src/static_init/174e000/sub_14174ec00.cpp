// name: Setting_fWeatherTransMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e718 is the setting "fWeatherTransMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209e718;

extern "C" void sub_14174ec00(void) {
    try {
        DAT_14209e718 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209e718);
        ((Setting*)&DAT_14209e718)->Destroy();
    } catch (...) {
        throw;
    }
}
