// name: Setting_fShoutRumbleBigMotorFrequencyV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099120 is the setting "fShoutRumbleBigMotorFrequencyV1")
// sub_14174abc0: init global SettingT<GameSettingCollection> (vtable store, register via vcall, dtor at exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142099120;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142099120)->Destroy(); }
};
}

extern "C" void sub_14174abc0(void) {
    SettingGuard g;
    DAT_142099120 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142099120);
}
