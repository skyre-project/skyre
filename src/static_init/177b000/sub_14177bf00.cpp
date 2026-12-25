// name: Setting_sAddedEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8d0 is the setting "sAddedEffects")
// sub_14177bf00: static initializer, sets DAT_1420ac8d0 vtable, registers via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ac8d0[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420ac8d0)->Destroy(); }
};
}

extern "C" void sub_14177bf00(void) {
    SettingDtorGuard g;
    *(void**)DAT_1420ac8d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ac8d0);
}
