// name: Setting_fPlayerVelocityCacheTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b7360 is the setting "fPlayerVelocityCacheTime")
// sub_14179c610: set SettingT<GameSettingCollection> vtable into global, dispatch via vtbl+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b7360;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b7360)->Destroy(); }
};
}

extern "C" void sub_14179c610(void) {
    DAT_1420b7360 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420b7360);
}
