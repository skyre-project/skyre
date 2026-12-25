// name: Setting_fTrackEyeXY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0400 is the setting "fTrackEyeXY")
// sub_141789a30: set global settings vtable, invoke virtual on singleton, then finalize the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0400;

namespace {
struct SettingGuard {
    void** p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141789a30(void) {
    DAT_1420b0400 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420b0400 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420b0400);
}
