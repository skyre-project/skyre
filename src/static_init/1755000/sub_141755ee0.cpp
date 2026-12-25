// name: Setting_fSneakSoundLosMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebc8 is the setting "fSneakSoundLosMult")
// sub_141755ee0: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 with it, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209ebc8;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_14209ebc8)->Destroy(); }
};
}

extern "C" void sub_141755ee0() {
    SettingDtorGuard g;
    DAT_14209ebc8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209ebc8);
}
