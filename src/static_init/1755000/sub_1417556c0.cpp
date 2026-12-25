// name: Setting_fSneakAlertMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed48 is the setting "fSneakAlertMod")
// sub_1417556c0: init SettingT<GameSettingCollection> global, register via vfunc +0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ed48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417556c0(void) {
    try {
        DAT_14209ed48 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ed48);
        ((Setting*)&DAT_14209ed48)->Destroy();
    } catch (...) {
        throw;
    }
}
