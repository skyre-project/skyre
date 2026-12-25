// name: Setting_fWaterKnockdownSizeNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f138 is the setting "fWaterKnockdownSizeNormal")
// sub_141756930: init global SettingT<GameSettingCollection> vptr, call getter + vslot 0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f138;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141756930(void) {
    try {
        DAT_14209f138 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f138);
        ((Setting*)&DAT_14209f138)->Destroy();
    } catch (...) {
        throw;
    }
}
