// name: Setting_fArrowMinDistanceForTrails_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a74a0 is the setting "fArrowMinDistanceForTrails")
// sub_141762280: init global GameSettingCollection vtable slot, call factory + virtual +0x10 with it, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a74a0;

extern "C" void sub_141762280(void) {
    try {
        DAT_1420a74a0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a74a0);
        ((Setting*)&DAT_1420a74a0)->Destroy();
    } catch (...) {
        throw;
    }
}
