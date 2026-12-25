// name: Setting_fLightRecalcTimerPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed18 is the setting "fLightRecalcTimerPlayer")
// sub_141753b40: init static SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209ed18[];

namespace {
struct SettingReleaseGuard {
    ~SettingReleaseGuard() { ((Setting*)DAT_14209ed18)->Destroy(); }
};
}

extern "C" void sub_141753b40(void) {
    *(void**)DAT_14209ed18 = (void*)SettingT_GameSettingCollection_vftable;
    SettingReleaseGuard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_14209ed18);
}
