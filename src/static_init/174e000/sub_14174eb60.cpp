// name: Setting_fWeatherTransAccel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e730 is the setting "fWeatherTransAccel")
// sub_14174eb60: static-init thunk; init SettingT<GameSettingCollection> global, register via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e730;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209e730)->Destroy(); }
};
}

extern "C" void sub_14174eb60(void) {
    SettingGuard g;
    DAT_14209e730 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209e730);
}
