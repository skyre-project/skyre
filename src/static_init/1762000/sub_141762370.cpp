// name: Setting_fArrowMinVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7440 is the setting "fArrowMinVelocity")
// sub_141762370: store SettingT vftable into global, call virtual getter on result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7440;

extern "C" void sub_141762370(void) {
    try {
        DAT_1420a7440 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7440);
        ((Setting*)&DAT_1420a7440)->Destroy();
    } catch (...) {
        throw;
    }
}
