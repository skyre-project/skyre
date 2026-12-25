// name: Setting_sTimeSpanEvening_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a690 is the setting "sTimeSpanEvening")
// Stores SettingT vtable into global, calls factory, vfunc+0x10 on result with global's address, then finalizes the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a690;

extern "C" void sub_141744e20() {
    try {
        DAT_14207a690 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207a690);
        ((Setting*)&DAT_14207a690)->Destroy();
    } catch (...) {
        throw;
    }
}
