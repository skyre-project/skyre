// name: Setting_fCombatFlankingStepDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2270 is the setting "fCombatFlankingStepDistanceMin")
// sub_14175c3d0: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on singleton, dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2270;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175c3d0(void) {
    try {
        DAT_1420a2270 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2270);
        ((Setting*)&DAT_1420a2270)->Destroy();
    } catch (...) {
        throw;
    }
}
