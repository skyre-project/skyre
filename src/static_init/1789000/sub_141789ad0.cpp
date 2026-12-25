// name: Setting_fTrackFudgeXY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0460 is the setting "fTrackFudgeXY")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then tears down the setting.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0460;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b0460)); }
};
}

extern "C" void sub_141789ad0() {
    SettingGuard g;
    DAT_1420b0460 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0460);
}
