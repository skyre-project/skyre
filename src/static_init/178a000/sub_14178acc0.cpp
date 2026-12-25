// name: Setting_sActionPointsSwitchWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c20 is the setting "sActionPointsSwitchWeapon")
// sub_14178acc0: init DAT_1420b0c20 with vtable 0x1417e0360, call getter, virtual dispatch +0x10 on result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0c20;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178acc0(void) {
    try {
        DAT_1420b0c20 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0c20);
        ((Setting*)&DAT_1420b0c20)->Destroy();
    } catch (...) {
        throw;
    }
}
