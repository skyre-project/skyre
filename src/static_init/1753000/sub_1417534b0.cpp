// name: Setting_fHeadTrackSpeedMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01a0 is the setting "fHeadTrackSpeedMaxAngle")
// sub_1417534b0: installs GameSettingCollection vtable into global, calls virtual +0x10 on sub_1401499e0() result, then tears global down
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a01a0;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    Guard() {}
    ~Guard() { ((Setting*)&DAT_1420a01a0)->Destroy(); }
};
}

extern "C" void sub_1417534b0() {
    Guard g;
    DAT_1420a01a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a01a0);
}
