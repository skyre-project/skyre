// name: Setting_fSunReduceGlareSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e928 is the setting "fSunReduceGlareSpeed")
// sub_14174efe0: install vtable into DAT_14209e928, call getter + vfunc+0x10 on it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e928;

extern "C" void sub_14174efe0(void) {
    try {
        DAT_14209e928 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209e928);
        ((Setting*)&DAT_14209e928)->Destroy();
    } catch (...) {
        throw;
    }
}
