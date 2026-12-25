// name: Setting_fSandboxEnergyMultIdleMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bc0 is the setting "fSandboxEnergyMultIdleMarker")
// sub_141755210: init global GameSettingCollection setting vtable ptr, call vfunc+0x10 on factory result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0bc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755210(void) {
    try {
        DAT_1420a0bc0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0bc0);
        ((Setting*)&DAT_1420a0bc0)->Destroy();
    } catch (...) {
        throw;
    }
}
