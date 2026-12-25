// name: Setting_sSaveNotAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac270 is the setting "sSaveNotAvailable")
// sub_141786db0: set vtable of global setting, call singleton vfunc+0x10 on it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac270;

extern "C" void sub_141786db0(void) {
    try {
        DAT_1420ac270 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac270);
        ((Setting*)&DAT_1420ac270)->Destroy();
    } catch (...) {
        throw;
    }
}
