// name: Setting_fCombatDetectionFleeingLostRemoveTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3968 is the setting "fCombatDetectionFleeingLostRemoveTime")
// sub_14175ae40: init global SettingT<GameSettingCollection> vtbl, call virtual slot 0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3968;

namespace {
struct SetGuard {
    __forceinline ~SetGuard() { ((Setting*)&DAT_1420a3968)->Destroy(); }
};
}

extern "C" void sub_14175ae40(void) {
    SetGuard g;
    DAT_1420a3968 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3968);
}
