// name: Setting_sRSMForeheadColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af240 is the setting "sRSMForeheadColor")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420af240, calls vfunc+0x10 on the collection singleton with its address, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af240;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141785280() {
    try {
        Setting_sRSMForeheadColor = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sRSMForeheadColor);
        ((Setting*)&Setting_sRSMForeheadColor)->Destroy();
    } catch (...) {
        throw;
    }
}
