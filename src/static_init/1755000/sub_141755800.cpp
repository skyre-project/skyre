// name: Setting_fSneakCombatMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa98 is the setting "fSneakCombatMod")
// sub_141755800: sets SettingT<GameSettingCollection> vftable into a global, calls singleton vslot+0x10 with it, then runs its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fa98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755800() {
    try {
        DAT_14209fa98 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209fa98);
        ((Setting*)&DAT_14209fa98)->Destroy();
    } catch (...) {
        throw;
    }
}
