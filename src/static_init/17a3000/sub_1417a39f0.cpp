// name: Setting_fOverShoulderRangedMountedAddY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba388 is the setting "fOverShoulderRangedMountedAddY")
// sub_1417a39f0: init DAT_1420ba388 (SettingT<GameSettingCollection> vtbl), call singleton vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ba388;

extern "C" void sub_1417a39f0(void) {
    try {
        DAT_1420ba388 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ba388);
        ((Setting*)&DAT_1420ba388)->Destroy();
    } catch (...) {
        throw;
    }
}
