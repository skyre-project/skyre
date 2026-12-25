// name: Setting_sHUDDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeec8 is the setting "sHUDDamage")
// sub_14177fdd0: set GameSettingCollection vftable into global setting, dispatch via vtbl+0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeec8;

extern "C" void sub_14177fdd0(void) {
    try {
        Setting_sHUDDamage = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&Setting_sHUDDamage);
        ((Setting*)&Setting_sHUDDamage)->Destroy();
    } catch (...) {
        throw;
    }
}
