// name: Setting_sAnimationCanNotUnequip_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac060 is the setting "sAnimationCanNotUnequip")
// sub_14177c2c0: init global SettingT<GameSettingCollection> at 0x1420ac060, call vfunc+0x10 on singleton, teardown on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ac060[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420ac060)->Destroy(); }
};
}

extern "C" void sub_14177c2c0() {
    SettingGuard g;
    *(void**)DAT_1420ac060 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ac060);
}
