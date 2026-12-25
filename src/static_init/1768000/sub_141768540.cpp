// name: Setting_fMovementNearTargetAvoidCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48f0 is the setting "fMovementNearTargetAvoidCost")
// sub_141768540: static init thunk; sets SettingT<GameSettingCollection> vtable into global, registers it with the GameSettingCollection singleton, then finalizes it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a48f0;

extern "C" void sub_141768540(void) {
    try {
        DAT_1420a48f0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a48f0);
        ((Setting*)&DAT_1420a48f0)->Destroy();
    } catch (...) {
        throw;
    }
}
