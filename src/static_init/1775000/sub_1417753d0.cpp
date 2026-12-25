// name: Setting_iClassAssassin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9888 is the setting "iClassAssassin")
// sub_1417753d0: init global SettingT<GameSettingCollection> at 0x1420a9888, register via GameSettingCollection vfunc +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a9888[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417753d0(void) {
    try {
        *(void**)DAT_1420a9888 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a9888);
        ((Setting*)DAT_1420a9888)->Destroy();
    } catch (...) {
        throw;
    }
}
