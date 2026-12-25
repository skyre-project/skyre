// name: Setting_fPhysicsDamage2Mass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ae0 is the setting "fPhysicsDamage2Mass")
// sub_141768860: init global SettingT<GameSettingCollection> vptr, call vslot+0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6ae0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141768860(void) {
    try {
        DAT_1420a6ae0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6ae0);
        ((Setting*)&DAT_1420a6ae0)->Destroy();
    } catch (...) {
        throw;
    }
}
