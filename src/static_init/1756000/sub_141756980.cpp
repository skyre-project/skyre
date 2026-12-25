// name: Setting_fWaterKnockdownSizeSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f120 is the setting "fWaterKnockdownSizeSmall")
// sub_141756980: static init of SettingT<GameSettingCollection> global; registers via GameSettingCollection vcall, then dtor-guard teardown
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_14209f120[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209f120)->Destroy(); }
};
}

extern "C" void sub_141756980() {
    SettingGuard g;
    *(void**)DAT_14209f120 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14209f120);
}
