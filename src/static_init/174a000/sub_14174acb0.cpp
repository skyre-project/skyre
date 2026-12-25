// name: Setting_fShoutRumbleSmallMotorDurationV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991c8 is the setting "fShoutRumbleSmallMotorDurationV1")
// sub_14174acb0: init global GameSetting object (vtable store), call getter + vslot 0x10 dispatch, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420991c8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420991c8)->Destroy(); }
};
}

extern "C" void sub_14174acb0(void) {
    SettingGuard g;
    *(void**)DAT_1420991c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420991c8);
}
