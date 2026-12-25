// name: Setting_sArmorEnchantments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe70 is the setting "sArmorEnchantments")
// Sets GameSettingCollection setting vtable into global, registers it via singleton vfunc +0x10, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afe70;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177c450(void) {
    try {
        DAT_1420afe70 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420afe70);
        ((Setting*)&DAT_1420afe70)->Destroy();
    } catch (...) {
        throw;
    }
}
