// name: Setting_sRSMEyeColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adec0 is the setting "sRSMEyeColor")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adec0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sRSMEyeColor)->Destroy(); }
};
}

extern "C" void sub_141784e70(void) {
    SettingGuard g;
    Setting_sRSMEyeColor = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMEyeColor);
}
