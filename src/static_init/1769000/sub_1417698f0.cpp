// name: Setting_fStaggerBlockAttackShieldBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a61e0 is the setting "fStaggerBlockAttackShieldBase")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a61e0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Installs SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then dtor-cleans global.
extern "C" void sub_1417698f0() {
    try {
        *(void**)DAT_1420a61e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)DAT_1420a61e0);
        ((Setting*)DAT_1420a61e0)->Destroy();
    } catch (...) {
        throw;
    }
}
