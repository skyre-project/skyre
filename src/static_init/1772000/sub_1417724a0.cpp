// name: Setting_fPersBullyPers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a81c0 is the setting "fPersBullyPers")
// static initializer: set Setting vtable on global, register via singleton vfunc, finish init
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a81c0[];

extern "C" void sub_1417724a0(void) {
    try {
        *(void**)DAT_1420a81c0 = (void*)vtbl_1417e0360;
        GameSettingCollection* m = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        m->Remove((void*)DAT_1420a81c0);
        ((Setting*)DAT_1420a81c0)->Destroy();
    } catch (...) {
        throw;
    }
}
