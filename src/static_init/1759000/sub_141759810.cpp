// name: Setting_fCombatBashChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1760 is the setting "fCombatBashChanceMin")
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1760;

// Registers SettingT<GameSettingCollection> global and invokes its virtual register/then dtor.
extern "C" void sub_141759810() {
    try {
        DAT_1420a1760 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a1760);
        Setting_dtor_c2320(&DAT_1420a1760);
    } catch (...) {
        throw;
    }
}
