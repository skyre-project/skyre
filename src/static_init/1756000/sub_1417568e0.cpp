// name: Setting_fWaterKnockdownSizeLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f150 is the setting "fWaterKnockdownSizeLarge")
// sub_1417568e0: set global SettingT vtable, call virtual on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f150;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417568e0(void) {
    try {
        DAT_14209f150 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f150);
        ((Setting*)&DAT_14209f150)->Destroy();
    } catch (...) {
        throw;
    }
}
