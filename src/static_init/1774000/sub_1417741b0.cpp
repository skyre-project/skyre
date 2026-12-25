// name: Setting_fSplashSoundTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9498 is the setting "fSplashSoundTimer")
// sub_1417741b0: stores GameSettingCollection vtable into global, virtual-dispatches on sub_1401499e0() result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9498;

extern "C" void sub_1417741b0(void) {
    try {
        DAT_1420a9498 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9498);
        ((Setting*)&DAT_1420a9498)->Destroy();
    } catch (...) {
        throw;
    }
}
