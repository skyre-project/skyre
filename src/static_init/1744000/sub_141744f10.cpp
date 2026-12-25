// name: Setting_sTimeSpanNight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a720 is the setting "sTimeSpanNight")
// sub_141744f10: store SettingT vtable into DAT_14207a720, call vfunc+0x10 on GameSettingCollection singleton, then dtor-call the setting.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a720;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14207a720)); }
};
}

extern "C" void sub_141744f10(void) {
    SettingDtorGuard g;
    DAT_14207a720 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207a720);
}
