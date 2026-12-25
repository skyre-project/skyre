// name: Setting_sWood_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc30 is the setting "sWood")
// sub_141788e30: stores SettingT<GameSettingCollection> vftable into global, calls getter + vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afc30;

extern "C" void sub_141788e30(void) {
    try {
        DAT_1420afc30 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420afc30);
        ((Setting*)&DAT_1420afc30)->Destroy();
    } catch (...) {
        throw;
    }
}
