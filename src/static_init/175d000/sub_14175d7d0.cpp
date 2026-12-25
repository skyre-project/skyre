// name: Setting_fCombatInventoryTorchEquipRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3338 is the setting "fCombatInventoryTorchEquipRange")
// sub_14175d7d0: store settings vtable into global, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3338;

namespace {
struct SetGuard {
    __forceinline ~SetGuard() { ((Setting*)&DAT_1420a3338)->Destroy(); }
};
}

extern "C" void sub_14175d7d0() {
    SetGuard g;
    DAT_1420a3338 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3338);
}
