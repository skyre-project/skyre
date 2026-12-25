// name: Setting_fJumpFallVelocityMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a88f8 is the setting "fJumpFallVelocityMin")
// sub_141770970: store GameSettingCollection vtable into global, call getter + vfunc(+0x10), then release global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a88f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a88f8)->Destroy(); }
};
}

extern "C" void sub_141770970(void) {
    SettingGuard g;
    DAT_1420a88f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a88f8);
}
