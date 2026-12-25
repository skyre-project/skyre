// name: Setting_iEnemyHealthDisplayTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bac80 is the setting "iEnemyHealthDisplayTime:Interface")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* DAT_1420bac80;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_1417a68d0(void) {
    try {
        DAT_1420bac80 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420bac80);
        ((Setting*)&DAT_1420bac80)->Destroy();
    } catch (...) {
        throw;
    }
}
