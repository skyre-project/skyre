// name: Setting_fCombatStealthPointMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37e8 is the setting "fCombatStealthPointMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a37e8;

// Registers a SettingT<GameSettingCollection> vtable into a global and runs the virtual register/dispatch step.
extern "C" void sub_141760610(void) {
    try {
        DAT_1420a37e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a37e8);
        ((Setting*)&DAT_1420a37e8)->Destroy();
    } catch (...) {
        throw;
    }
}
