// name: Setting_fPickupItemDistanceFudge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47d0 is the setting "fPickupItemDistanceFudge")
// sub_141768a40: install SettingT<GameSettingCollection> vtable into global setting, fetch collection, invoke slot +0x10, then tear down setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a47d0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141768a40(void) {
    try {
        *(void**)DAT_1420a47d0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(DAT_1420a47d0);
        ((Setting*)DAT_1420a47d0)->Destroy();
    } catch (...) {
        throw;
    }
}
