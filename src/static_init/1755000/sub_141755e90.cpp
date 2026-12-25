// name: Setting_fSneakSleepMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed30 is the setting "fSneakSleepMod")
// sub_141755e90: set GameSettingCollection setting vtable global, call getter + vfunc+0x10, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ed30;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755e90(void) {
    try {
        DAT_14209ed30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209ed30);
        ((Setting*)&DAT_14209ed30)->Destroy();
    } catch (...) {
        throw;
    }
}
