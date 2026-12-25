// name: Setting_iXPLevelPickLockVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2790 is the setting "iXPLevelPickLockVeryHard")
// sub_14178c240: store SettingT<GameSettingCollection> vtable into global, virtual-init via getter, then dtor the setting.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2790;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(p)); }
};
}

extern "C" void sub_14178c240() {
    DAT_1420b2790 = SettingT_GameSettingCollection_vftable;
    SettingGuard g{ &DAT_1420b2790 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2790);
}
