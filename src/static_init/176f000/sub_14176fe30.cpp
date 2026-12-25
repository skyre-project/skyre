// name: Setting_fFallLegDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b38 is the setting "fFallLegDamageMult")
// sub_14176fe30: static-init thunk; set vptr of global setting, register via vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8b38;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176fe30(void) {
    try {
        DAT_1420a8b38 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        r->Remove((void*)&DAT_1420a8b38);
        ((Setting*)&DAT_1420a8b38)->Destroy();
    } catch (...) {
        throw;
    }
}
