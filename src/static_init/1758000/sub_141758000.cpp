// name: Setting_fCombatAcquireWeaponAvoidTargetRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4118 is the setting "fCombatAcquireWeaponAvoidTargetRadius")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4118;

// Installs the GameSettingCollection setting vtable into the global and invokes its virtual slot +0x10, then tears it down.
extern "C" void sub_141758000() {
    try {
        DAT_1420a4118 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4118);
        ((Setting*)&DAT_1420a4118)->Destroy();
    } catch (...) {
        throw;
    }
}
