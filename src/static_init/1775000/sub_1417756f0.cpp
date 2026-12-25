// name: Setting_iClassNightblade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a68 is the setting "iClassNightblade")
// Static-init thunk: set GameSettingCollection setting vtable into global, register via vcall +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9a68;

extern "C" void sub_1417756f0(void) {
    try {
        DAT_1420a9a68 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9a68);
        ((Setting*)&DAT_1420a9a68)->Destroy();
    } catch (...) {
        throw;
    }
}
