// name: Setting_sCloseMarketplaceMenu_Confirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae868 is the setting "sCloseMarketplaceMenu_Confirm")
// sub_14177d530: static-init thunk, sets Setting global vtable, registers it via GameSettingCollection, then calls its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae868;

extern "C" void sub_14177d530(void) {
    try {
        DAT_1420ae868 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae868);
        ((Setting*)&DAT_1420ae868)->Destroy();
    } catch (...) {
        throw;
    }
}
