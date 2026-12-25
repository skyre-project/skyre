// name: Setting_fGunSpreadHeadBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7710 is the setting "fGunSpreadHeadBase")
// sub_1417673c0: store SettingT vtable into global, call singleton vfunc+0x10 with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7710;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7710)->Destroy(); }
};
}

extern "C" void sub_1417673c0(void) {
    SettingGuard g;
    DAT_1420a7710 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7710);
}
