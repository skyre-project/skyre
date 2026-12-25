// name: Setting_fCombatInventoryMinEquipTimeDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3260 is the setting "fCombatInventoryMinEquipTimeDefault")
// sub_14175d320: set SettingT<GameSettingCollection> vftable on global, call getter + virtual +0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3260;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175d320() {
    try {
        DAT_1420a3260 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3260);
        ((Setting*)&DAT_1420a3260)->Destroy();
    } catch (...) {
        throw;
    }
}
