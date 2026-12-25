// name: Setting_fPersAdmireAggr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f98 is the setting "fPersAdmireAggr")
// sub_141771e60: store SettingT<GameSettingCollection> vftable into global, call getter + vslot 0x10, then Setting dtor-like call on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a7f98[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141771e60(void) {
    try {
        *(void**)DAT_1420a7f98 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a7f98);
        ((Setting*)DAT_1420a7f98)->Destroy();
    } catch (...) {
        throw;
    }
}
