// name: Setting_sSecondOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1b0 is the setting "sSecondOrdSuffix")
// sub_141744bf0: set global setting vtable, fetch GameSettingCollection, virtual call, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207a1b0;

extern "C" void sub_141744bf0(void) {
    try {
        DAT_14207a1b0 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207a1b0);
        ((Setting*)&DAT_14207a1b0)->Destroy();
    } catch (...) {
        throw;
    }
}
