// name: Setting_fPotionT3RetMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a92d0 is the setting "fPotionT3RetMagMult")
// sub_1417733f0: init static SettingT<GameSettingCollection> at DAT_1420a92d0, register via vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a92d0[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417733f0(void) {
    try {
        *(void**)DAT_1420a92d0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)DAT_1420a92d0);
        ((Setting*)DAT_1420a92d0)->Destroy();
    } catch (...) {
        throw;
    }
}
