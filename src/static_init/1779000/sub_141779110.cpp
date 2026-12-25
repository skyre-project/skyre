// name: Setting_fMagicTrackingMultFog_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab520 is the setting "fMagicTrackingMultFog")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1417e0360[];
extern "C" void* DAT_1420ab520;

extern "C" void sub_141779110(void) {
    try {
        DAT_1420ab520 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab520);
        ((Setting*)&DAT_1420ab520)->Destroy();
    } catch (...) {
        throw;
    }
}
