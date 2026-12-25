// name: Setting_fCombatSearchRadiusBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ab8 is the setting "fCombatSearchRadiusBufferDistance")
// sub_141760020: static-init thunk; set global vtable, register via collection vfunc+0x10, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3ab8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760020(void) {
    try {
        DAT_1420a3ab8 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a3ab8);
        ((Setting*)&DAT_1420a3ab8)->Destroy();
    } catch (...) {
        throw;
    }
}
