// name: Setting_fLockpickBreakApprentice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa968 is the setting "fLockpickBreakApprentice")
// sub_141770bf0: set DAT_1420aa968 to the SettingT<GameSettingCollection> vftable, call getter and vtable+0x10 with &global, then release the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa968;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141770bf0(void) {
    try {
        DAT_1420aa968 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aa968);
        ((Setting*)&DAT_1420aa968)->Destroy();
    } catch (...) {
        throw;
    }
}
