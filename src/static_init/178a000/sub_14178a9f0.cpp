// name: Setting_fActionPointsSwitchWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b60 is the setting "fActionPointsSwitchWeapon")
// Sets DAT_1420b0b60 to the SettingT<GameSettingCollection> vtable, calls vfunc+0x10 on sub_1401499e0() result, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <new>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0b60;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0b60)->Destroy(); }
};
}
extern "C" void sub_14178a9f0() {
    SettingGuard g;
    DAT_1420b0b60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0b60);
}
