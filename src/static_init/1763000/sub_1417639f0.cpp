// name: Setting_fCombatDialogueAttackMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ce0 is the setting "fCombatDialogueAttackMaxElapsedTime")
// sub_1417639f0: init SettingT<GameSettingCollection> global, register via vfunc+0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4ce0;

extern "C" void sub_1417639f0(void) {
    try {
        DAT_1420a4ce0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a4ce0);
        ((Setting*)&DAT_1420a4ce0)->Destroy();
    } catch (...) {
        throw;
    }
}
