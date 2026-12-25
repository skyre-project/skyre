// name: Setting_sRepairItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad440 is the setting "sRepairItem")
// sub_141786090: store SettingT<GameSettingCollection> vftable into global, call getter + vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad440;

extern "C" void sub_141786090(void) {
    try {
        DAT_1420ad440 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad440);
        ((Setting*)&DAT_1420ad440)->Destroy();
    } catch (...) {
        throw;
    }
}
