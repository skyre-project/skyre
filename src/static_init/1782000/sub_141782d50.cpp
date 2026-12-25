// name: Setting_sNoSitOnOwnedFurniture_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af798 is the setting "sNoSitOnOwnedFurniture")
// sub_141782d50: install SettingT<GameSettingCollection> vtable into global, register via collection vfunc, then teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af798;

extern "C" void sub_141782d50(void) {
    try {
        DAT_1420af798 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af798);
        ((Setting*)&DAT_1420af798)->Destroy();
    } catch (...) {
        throw;
    }
}
