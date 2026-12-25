// name: Setting_sNoFastTravelInAir_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb28 is the setting "sNoFastTravelInAir")
// sub_1417828a0: install SettingT<GameSettingCollection> vtable in global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420acb28[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417828a0(void) {
    try {
        *(void**)DAT_1420acb28 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420acb28);
        ((Setting*)DAT_1420acb28)->Destroy();
    } catch (...) {
        throw;
    }
}
