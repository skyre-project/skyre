// name: Setting_fCombatDialogueAllyKilledMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4db8 is the setting "fCombatDialogueAllyKilledMinElapsedTime")
// sub_141763950: init GameSettingCollection setting global via vtable, vcall +0x10 on singleton, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4db8;

extern "C" void sub_141763950(void) {
    try {
        DAT_1420a4db8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a4db8);
        ((Setting*)&DAT_1420a4db8)->Destroy();
    } catch (...) {
        throw;
    }
}
