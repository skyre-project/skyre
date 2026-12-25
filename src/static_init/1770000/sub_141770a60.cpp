// name: Setting_fJumpMoveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a89b8 is the setting "fJumpMoveMult")
// sub_141770a60: init SettingT<GameSettingCollection> global, call vfunc +0x10 on getter result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a89b8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a89b8)->Destroy(); }
};
}

extern "C" void sub_141770a60(void) {
    SettingGuard g;
    DAT_1420a89b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a89b8);
}
