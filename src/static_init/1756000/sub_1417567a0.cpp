// name: Setting_fTeleportDoorActivateDelayTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0368 is the setting "fTeleportDoorActivateDelayTimer")
// sub_1417567a0: init global SettingT<GameSettingCollection> (vtable store, register via vfunc +0x10), dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a0368[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420a0368)->Destroy(); }
};
}

extern "C" void sub_1417567a0() {
    SettingDtorGuard g;
    *(void**)DAT_1420a0368 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a0368);
}
