// name: Setting_sRSMEyelinerColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae178 is the setting "sRSMEyelinerColor")
// sub_1417850a0: store vftable into DAT_1420ae178, virtual call on sub_1401499e0() result, then cleanup sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae178;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sRSMEyelinerColor)->Destroy(); }
};
}

extern "C" void sub_1417850a0() {
    SettingGuard g;
    Setting_sRSMEyelinerColor = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMEyelinerColor);
}
