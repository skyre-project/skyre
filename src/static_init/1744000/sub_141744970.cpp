// name: Setting_sMonthMay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a288 is the setting "sMonthMay")
// sub_141744970: set global vtable ptr, virtual-call through getter result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207a288;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744970() {
    try {
        DAT_14207a288 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207a288);
        ((Setting*)&DAT_14207a288)->Destroy();
    } catch (...) {
        throw;
    }
}
