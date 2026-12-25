// name: Setting_sRSMCheekColorLower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1e0 is the setting "sRSMCheekColorLower")
// sub_141784a60: init global GameSettingCollection vptr, dispatch slot 0x10 on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af1e0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sRSMCheekColorLower)->Destroy(); }
};
}

extern "C" void sub_141784a60(void) {
    SettingGuard g;
    Setting_sRSMCheekColorLower = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMCheekColorLower);
}
