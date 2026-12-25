// name: Setting_fWarningTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb20 is the setting "fWarningTimer")
// sub_141756890: store SettingT<GameSettingCollection> vtable in global, virtual-call getter result with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209eb20;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209eb20)->Destroy(); }
};
}

extern "C" void sub_141756890() {
    SettingGuard g;
    DAT_14209eb20 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209eb20);
}
