// name: Setting_iTrainingNumAllowedPerLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8730 is the setting "iTrainingNumAllowedPerLevel")
// sub_141776c80: store SettingT<GameSettingCollection> vtable into global, call getter + vfunc slot 0x10, then dtor the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8730;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a8730)->Destroy(); }
};
}

extern "C" void sub_141776c80() {
    SettingDtorGuard g;
    DAT_1420a8730 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8730);
}
