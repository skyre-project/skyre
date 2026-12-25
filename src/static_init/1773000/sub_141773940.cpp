// name: Setting_fRumbleShakeRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9828 is the setting "fRumbleShakeRadiusMult")
// sub_141773940: store SettingT<GameSettingCollection> vftable into global, invoke virtual on getter result, then release global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9828;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9828)->Destroy(); }
};
}

extern "C" void sub_141773940(void) {
    SettingGuard g;
    DAT_1420a9828 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9828);
}
