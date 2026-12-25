// name: Setting_fSurvNormalHeadBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1460 is the setting "fSurvNormalHeadBonus")
// sub_141756520: set global Setting vtable, register it with GameSettingCollection singleton via vcall +0x10, then destroy the Setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1460;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1460)->Destroy(); }
};
}

extern "C" void sub_141756520() {
    SettingGuard g;
    DAT_1420a1460 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1460);
}
