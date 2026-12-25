// name: Setting_sMonthNovember_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a318 is the setting "sMonthNovember")
// sub_1417449c0: init global setting vtable, call getter, virtual dispatch with &global, then teardown call
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a318;

extern "C" void sub_1417449c0(void) {
    try {
        DAT_14207a318 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207a318);
        ((Setting*)&DAT_14207a318)->Destroy();
    } catch (...) {
        throw;
    }
}
