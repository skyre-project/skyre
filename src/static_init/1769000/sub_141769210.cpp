// name: Setting_fProjectileKnockMultProp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6450 is the setting "fProjectileKnockMultProp")
// sub_141769210: install SettingT<GameSettingCollection> vtable into global, call getter + vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6450;

extern "C" void sub_141769210(void) {
    try {
        DAT_1420a6450 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6450);
        ((Setting*)&DAT_1420a6450)->Destroy();
    } catch (...) {
        throw;
    }
}
