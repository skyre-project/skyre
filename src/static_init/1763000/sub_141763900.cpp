// name: Setting_fCombatDialogueAllyKilledMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4dd0 is the setting "fCombatDialogueAllyKilledMaxElapsedTime")
// sub_141763900: stores vtable into DAT_1420a4dd0, virtual-calls via sub_1401499e0() result, then sub_140fc2320(&DAT_1420a4dd0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4dd0;

extern "C" void sub_141763900(void) {
    try {
        DAT_1420a4dd0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a4dd0);
        ((Setting*)&DAT_1420a4dd0)->Destroy();
    } catch (...) {
        throw;
    }
}
