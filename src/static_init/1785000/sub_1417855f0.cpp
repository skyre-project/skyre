// name: Setting_sRSMMouth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae280 is the setting "sRSMMouth")
// sub_1417855f0: store SettingT vtable into global, virtual-call on sub_1401499e0() result, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae280;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ae280)->Destroy(); }
};
}

extern "C" void sub_1417855f0() {
    DAT_1420ae280 = (void*)vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae280);
}
