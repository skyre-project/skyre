// name: Setting_fIronSightsMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5460 is the setting "fIronSightsMotionBlur")
// sub_141767b90: store SettingT<GameSettingCollection> vftable into global, call getter + vslot 0x10, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5460;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5460)->Destroy(); }
};
}

extern "C" void sub_141767b90() {
    SettingGuard g;
    DAT_1420a5460 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5460);
}
