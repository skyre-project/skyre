// name: Setting_sRSMEyeWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae040 is the setting "sRSMEyeWidth")
// sub_141785050: init SettingT<GameSettingCollection> global vtable, register via singleton vcall, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ae040[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141785050() {
    SettingGuard g = { Setting_sRSMEyeWidth };
    *(void**)Setting_sRSMEyeWidth = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)Setting_sRSMEyeWidth);
}
