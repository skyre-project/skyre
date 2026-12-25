// name: Setting_iXPRewardHackComputerEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26d0 is the setting "iXPRewardHackComputerEasy")
// sub_14178c470: installs SettingT<GameSettingCollection> vtable into global, dispatches vfunc+0x10 on sub_1401499e0() result, then tears down the global.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b26d0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct Guard {
    ~Guard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b26d0)); }
};
}

extern "C" void sub_14178c470() {
    DAT_1420b26d0 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b26d0);
}
