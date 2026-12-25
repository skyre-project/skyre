// name: Setting_fCombatDetectionDialogueIdleMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e18 is the setting "fCombatDetectionDialogueIdleMinElapsedTime")
// Stores SettingT<GameSettingCollection> vtable into global, registers it with the collection via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4e18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417637c0(void) {
    try {
        DAT_1420a4e18 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a4e18);
        ((Setting*)&DAT_1420a4e18)->Destroy();
    } catch (...) {
        throw;
    }
}
