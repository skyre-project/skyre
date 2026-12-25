// name: Setting_fSandboxDurationMultEatStanding_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b30 is the setting "fSandboxDurationMultEatStanding")
// sub_141754ea0: init global SettingT<GameSettingCollection> vtbl, register via singleton vfunc+0x10, then teardown on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0b30;

namespace {
struct SettingScope {
    __forceinline ~SettingScope() { ((Setting*)&DAT_1420a0b30)->Destroy(); }
};
}

extern "C" void sub_141754ea0()
{
    SettingScope guard;
    DAT_1420a0b30 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0b30);
}
