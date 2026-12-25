// name: Setting_fKarmaModKillingEvilActor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c50 is the setting "fKarmaModKillingEvilActor")
// sub_141753960: static init of GameSettingCollection setting global at 0x1420a0c50 (vtbl 0x1417e0360), then vcall +0x10 and finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0c50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141753960(void) {
    try {
        DAT_1420a0c50 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a0c50);
        ((Setting*)&DAT_1420a0c50)->Destroy();
    } catch (...) {
        throw;
    }
}
