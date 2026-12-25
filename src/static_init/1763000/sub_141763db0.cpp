// name: Setting_fCombatDialogueFleeMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4da0 is the setting "fCombatDialogueFleeMaxElapsedTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* DAT_1420a4da0;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Sets SettingT<GameSettingCollection> vptr global, invokes virtual slot +0x10 on the collection, then calls sub_140fc2320 on the global.
extern "C" void sub_141763db0(void) {
    try {
        DAT_1420a4da0 = vtbl_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_1420a4da0);
        ((Setting*)&DAT_1420a4da0)->Destroy();
    } catch (...) {
        throw;
    }
}
