// name: Setting_fShieldBashMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e80 is the setting "fShieldBashMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5e80;

// Stores SettingT<GameSettingCollection> vtable into global, calls singleton virtual +0x10, then dtor.
extern "C" void sub_141769490()
{
    try {
        DAT_1420a5e80 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a5e80);
        ((Setting*)&DAT_1420a5e80)->Destroy();
    } catch (...) {
        throw;
    }
}
