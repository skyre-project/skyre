// name: Setting_fCombatDodgeAnticipateThreatTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36b0 is the setting "fCombatDodgeAnticipateThreatTime")
// Sets DAT_1420a36b0 to a SettingT vtable, then calls the vslot+0x10 dispatch and the teardown on it.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a36b0;

extern "C" void sub_14175b390(void) {
    try {
        DAT_1420a36b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a36b0);
        Setting_dtor_c2320((void*)&DAT_1420a36b0);
    } catch (...) {
        throw;
    }
}
