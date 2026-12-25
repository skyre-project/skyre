// name: Setting_sNoRepairHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af2a0 is the setting "sNoRepairHostileActorsNear")
// sub_141782c10: install SettingT<GameSettingCollection> vtable into global, invoke vfunc+0x10 on singleton, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af2a0;

extern "C" void sub_141782c10(void) {
    try {
        DAT_1420af2a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420af2a0);
        ((Setting*)&DAT_1420af2a0)->Destroy();
    } catch (...) {
        throw;
    }
}
