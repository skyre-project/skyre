// name: Setting_fSandboxCylinderTop_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a08c0 is the setting "fSandboxCylinderTop")
// sub_141754d10: init global SettingT<GameSettingCollection> vptr, register via vslot 0x10, then tear down
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a08c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754d10(void) {
    try {
        DAT_1420a08c0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a08c0);
        ((Setting*)&DAT_1420a08c0)->Destroy();
    } catch (...) {
        throw;
    }
}
