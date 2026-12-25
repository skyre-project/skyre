// name: Setting_fTrainingBaseCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa350 is the setting "fTrainingBaseCost")
// sub_141774a70: static init for SettingT<GameSettingCollection> global (vtbl store, vfunc +0x10 registration, dtor tail)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa350;

extern "C" void sub_141774a70(void) {
    try {
        DAT_1420aa350 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa350);
        ((Setting*)&DAT_1420aa350)->Destroy();
    } catch (...) {
        throw;
    }
}
