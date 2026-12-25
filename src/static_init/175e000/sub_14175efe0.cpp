// name: Setting_fCombatPathingRotationAccelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d70 is the setting "fCombatPathingRotationAccelerationMult")
// Stores SettingT<GameSettingCollection> vtable into global, registers it via singleton vcall, then tears down via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a3d70;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3d70)->Destroy(); }
};
}

extern "C" void sub_14175efe0() {
    DAT_1420a3d70 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3d70);
}
