// name: Setting_sHUDArmorRating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeee0 is the setting "sHUDArmorRating")
// sub_14177fce0: store SettingT<GameSettingCollection> vftable into DAT_1420aeee0, call getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeee0;

extern "C" void sub_14177fce0(void) {
    try {
        Setting_sHUDArmorRating = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sHUDArmorRating);
        ((Setting*)&Setting_sHUDArmorRating)->Destroy();
    } catch (...) {
        throw;
    }
}
