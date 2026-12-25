// name: Setting_fWaterKnockdownVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f108 is the setting "fWaterKnockdownVelocity")
// sub_141756a20: stores GameSettingCollection-style setting vtable into DAT_14209f108, calls virtual +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f108;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141756a20(void) {
    try {
        DAT_14209f108 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209f108);
        ((Setting*)&DAT_14209f108)->Destroy();
    } catch (...) {
        throw;
    }
}
