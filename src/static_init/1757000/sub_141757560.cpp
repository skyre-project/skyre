// name: Setting_iFriendHitNonCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f828 is the setting "iFriendHitNonCombatAllowed")
// sub_141757560: set global SettingT vptr, virtual-call GameSettingCollection singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f828;

extern "C" void sub_141757560(void) {
    try {
        DAT_14209f828 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f828);
        ((Setting*)&DAT_14209f828)->Destroy();
    } catch (...) {
        throw;
    }
}
