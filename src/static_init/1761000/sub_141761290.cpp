// name: Setting_iCombatStealthPointSneakDetectionThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3800 is the setting "iCombatStealthPointSneakDetectionThreshold")
// sub_141761290: installs SettingT<GameSettingCollection> vtable into global, invokes virtual +0x10 on sub_1401499e0() result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3800;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3800)->Destroy(); }
};
}

extern "C" void sub_141761290() {
    SettingGuard g;
    DAT_1420a3800 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3800);
}
