// name: Setting_iProjectileMineShooterCanTrigger_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6570 is the setting "iProjectileMineShooterCanTrigger")
// sub_14176d680: static init for SettingT<GameSettingCollection> global; register via vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6570;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176d680(void) {
    try {
        DAT_1420a6570 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a6570);
        ((Setting*)&DAT_1420a6570)->Destroy();
    } catch (...) {
        throw;
    }
}
