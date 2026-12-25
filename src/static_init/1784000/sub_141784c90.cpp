// name: Setting_sRSMComplexion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af168 is the setting "sRSMComplexion")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af168;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Registers SettingT<GameSettingCollection> vtable into global and invokes setup via object vtable slot 0x10.
extern "C" void sub_141784c90(void) {
    try {
        Setting_sRSMComplexion = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sRSMComplexion);
        ((Setting*)&Setting_sRSMComplexion)->Destroy();
    } catch (...) {
        throw;
    }
}
