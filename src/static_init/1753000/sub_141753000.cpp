// name: Setting_fFollowSlowdownZoneWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d40 is the setting "fFollowSlowdownZoneWidth")
// sub_141753000: init thunk, sets global SettingT<GameSettingCollection> vtable, calls getter + vfunc slot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0d40;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141753000(void) {
    try {
        DAT_1420a0d40 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a0d40);
        ((Setting*)&DAT_1420a0d40)->Destroy();
    } catch (...) {
        throw;
    }
}
