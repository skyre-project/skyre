// name: Setting_fAIAimBlockedHalfCircleRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06e0 is the setting "fAIAimBlockedHalfCircleRadius")
// Static init: set SettingT<GameSettingCollection> vtable into global, call getter + vfunc slot 0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a06e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingReleaseGuard {
    Setting* p;
    ~SettingReleaseGuard() { p->Destroy(); }
};
}

extern "C" void sub_14174f360() {
    Setting_fAIAimBlockedHalfCircleRadius = SettingT_GameSettingCollection_vftable;
    SettingReleaseGuard g{ (Setting*)&Setting_fAIAimBlockedHalfCircleRadius };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&Setting_fAIAimBlockedHalfCircleRadius);
}
