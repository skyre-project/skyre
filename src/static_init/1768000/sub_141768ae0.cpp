// name: Setting_fPickupWeaponDistanceMinMaxDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47a0 is the setting "fPickupWeaponDistanceMinMaxDPSMult")
// sub_141768ae0: install GameSettingCollection SettingT vtable into global, invoke vfunc+0x10 on singleton, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a47a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141768ae0(void) {
    try {
        DAT_1420a47a0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a47a0);
        ((Setting*)&DAT_1420a47a0)->Destroy();
    } catch (...) {
        throw;
    }
}
