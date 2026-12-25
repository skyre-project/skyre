// name: Setting_sCreatedPoisonNamePrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8a0 is the setting "sCreatedPoisonNamePrefix")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac8a0;

// Registers a settings vtable into a global and performs the setting's vcall + teardown.
extern "C" void sub_14177dda0(void) {
    try {
        DAT_1420ac8a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420ac8a0);
        ((Setting*)&DAT_1420ac8a0)->Destroy();
    } catch (...) {
        throw;
    }
}
