// name: Setting_fShockBoltsRadiusStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab568 is the setting "fShockBoltsRadiusStrength")
// sub_1417795c0: set global setting vtable, call singleton vfunc+0x10 with it, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab568;

extern "C" void sub_1417795c0(void) {
    try {
        DAT_1420ab568 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab568);
        ((Setting*)&DAT_1420ab568)->Destroy();
    } catch (...) {
        throw;
    }
}
