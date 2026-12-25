// name: Setting_fCombatInventoryDualWieldScorePenalty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a34d0 is the setting "fCombatInventoryDualWieldScorePenalty")
// Stores GameSettingCollection vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a34d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175d0f0(void) {
    try {
        fCombatInventoryDualWieldScorePenalty = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&fCombatInventoryDualWieldScorePenalty);
        ((Setting*)&fCombatInventoryDualWieldScorePenalty)->Destroy();
    } catch (...) {
        throw;
    }
}
