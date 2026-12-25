// name: Setting_fSandboxDinnerMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a58 is the setting "fSandboxDinnerMax")
// sub_141754d60: init global settings object vptr, register via factory vcall, then teardown guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0a58;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0a58)->Destroy(); }
};
}

extern "C" void sub_141754d60(void) {
    SettingGuard g;
    DAT_1420a0a58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0a58);
}
