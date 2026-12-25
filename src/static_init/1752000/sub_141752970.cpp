// name: Setting_fFavorCostLoadDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f528 is the setting "fFavorCostLoadDoor")
// sub_141752970: stores SettingT<GameSettingCollection> vftable into DAT_14209f528, calls vfunc+0x10 on the collection singleton, then sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f528;

extern "C" void sub_141752970(void) {
    try {
        DAT_14209f528 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f528);
        ((Setting*)&DAT_14209f528)->Destroy();
    } catch (...) {
        throw;
    }
}
