// name: Setting_fFollowStartSprintDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0de8 is the setting "fFollowStartSprintDistance")
// sub_1417530a0: init global GameSetting vtable slot, dispatch vfunc+0x10 on collection, then cleanup setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0de8;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_1417530a0() {
    Setting_fFollowStartSprintDistance = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &Setting_fFollowStartSprintDistance };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fFollowStartSprintDistance);
}
