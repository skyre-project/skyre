// name: Setting_fGunSpreadCondBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7650 is the setting "fGunSpreadCondBase")
// sub_1417671e0: init global Setting vtable, call getter, dispatch slot+0x10 with &global, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a7650[];

extern "C" void sub_1417671e0(void) {
    try {
        *(void**)DAT_1420a7650 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a7650);
        ((Setting*)DAT_1420a7650)->Destroy();
    } catch (...) {
        throw;
    }
}
