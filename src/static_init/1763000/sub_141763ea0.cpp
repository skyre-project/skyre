// name: Setting_fCombatDialogueHitDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e90 is the setting "fCombatDialogueHitDistanceMult")
// sub_141763ea0: init GameSettingCollection setting global, notify via vcall, then finalize it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4e90[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141763ea0(void)
{
    try {
        *(char**)DAT_1420a4e90 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a4e90);
        ((Setting*)DAT_1420a4e90)->Destroy();
    } catch (...) {
        throw;
    }
}
