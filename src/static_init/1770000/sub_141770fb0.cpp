// name: Setting_fLowLevelNPCBaseHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8658 is the setting "fLowLevelNPCBaseHealthMult")
// sub_141770fb0: init global SettingT vtable, register via vcall on sub_1401499e0() result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8658;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a8658)->Destroy(); }
};
}

extern "C" void sub_141770fb0(void) {
    SettingDtorGuard g;
    DAT_1420a8658 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8658);
}
