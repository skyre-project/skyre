// name: Setting_sRSMBrowHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae070 is the setting "sRSMBrowHeight")
// sub_141784920: init global SettingT<GameSettingCollection> vtable, register via singleton vcall, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420ae070[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)Setting_sRSMBrowHeight)->Destroy(); }
};
}

extern "C" void sub_141784920() {
    SettingTeardown g;
    *(void**)Setting_sRSMBrowHeight = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)Setting_sRSMBrowHeight);
}
