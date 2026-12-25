// name: Setting_fClothingArmorScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8628 is the setting "fClothingArmorScale")
// Stores a SettingT vtable into a global, invokes a virtual on the object returned by sub_1401499e0, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8628;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176e760(void) {
    try {
        DAT_1420a8628 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8628);
        ((Setting*)&DAT_1420a8628)->Destroy();
    } catch (...) {
        throw;
    }
}
