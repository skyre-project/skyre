// name: Setting_fPickUpWeaponDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f180 is the setting "fPickUpWeaponDelay")
// sub_141754680: install SettingT<GameSettingCollection> vtable into global, call virtual registrar on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f180;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f180)->Destroy(); }
};
}

extern "C" void sub_141754680() {
    SettingGuard g;
    DAT_14209f180 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f180);
}
