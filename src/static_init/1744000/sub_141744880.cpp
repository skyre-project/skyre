// name: Setting_sMonthJuly_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2b8 is the setting "sMonthJuly")
// sub_141744880: static init of SettingT<GameSettingCollection> global; register via vfunc +0x10, then teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* off_14207a2b8;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&off_14207a2b8)->Destroy(); }
};
}

extern "C" void sub_141744880() {
    SettingGuard g;
    off_14207a2b8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&off_14207a2b8);
}
