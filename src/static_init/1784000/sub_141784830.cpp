// name: Setting_sRSMBody_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae208 is the setting "sRSMBody")
// sub_141784830: init DAT_1420ae208 to SettingT<GameSettingCollection> vftable, register via vcall+0x10, then dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae208;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420ae208)->Destroy(); }
};
}

extern "C" void sub_141784830(void) {
    SettingDtorGuard g;
    DAT_1420ae208 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae208);
}
