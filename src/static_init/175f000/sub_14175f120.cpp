// name: Setting_fCombatPathingUpdatePathCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cf8 is the setting "fCombatPathingUpdatePathCostMult")
// sub_14175f120: store SettingT<GameSettingCollection> vtable into global, virtual-dispatch on getter result, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3cf8;

extern "C" void sub_14175f120(void) {
    try {
        DAT_1420a3cf8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3cf8);
        ((Setting*)&DAT_1420a3cf8)->Destroy();
    } catch (...) {
        throw;
    }
}
