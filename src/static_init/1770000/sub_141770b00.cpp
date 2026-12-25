// name: Setting_fLevelUpCarryWeightMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d00 is the setting "fLevelUpCarryWeightMod")
// sub_141770b00: stores SettingT<GameSettingCollection> vtable into global, virtual-dispatches on singleton, then finalizes the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8d00;

extern "C" void sub_141770b00(void) {
    try {
        DAT_1420a8d00 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8d00);
        ((Setting*)&DAT_1420a8d00)->Destroy();
    } catch (...) {
        throw;
    }
}
