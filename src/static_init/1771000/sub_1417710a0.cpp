// name: Setting_fMapMarkerMaxPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9690 is the setting "fMapMarkerMaxPercentSize")
// sub_1417710a0: set global setting vtbl, call getter + vslot 0x10 on it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9690;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417710a0(void) {
    try {
        DAT_1420a9690 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9690);
        ((Setting*)&DAT_1420a9690)->Destroy();
    } catch (...) {
        throw;
    }
}
