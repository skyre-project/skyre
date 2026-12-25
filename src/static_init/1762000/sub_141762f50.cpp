// name: Setting_fBowDrawTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7410 is the setting "fBowDrawTime")
// sub_141762f50: set global Setting vtable, invoke virtual +0x10 on singleton, then Setting dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7410;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762f50(void) {
    try {
        Setting_fBowDrawTime = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&Setting_fBowDrawTime);
        ((Setting*)&Setting_fBowDrawTime)->Destroy();
    } catch (...) {
        throw;
    }
}
