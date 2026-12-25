// name: Setting_sSaveGameOldVersion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3c0 is the setting "sSaveGameOldVersion")
// sub_141786d10: init global settings vtable slot, virtual-dispatch on getter result, then teardown global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac3c0;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420ac3c0)->Destroy(); }
};
}

extern "C" void sub_141786d10(void) {
    SettingGlobalGuard guard;
    DAT_1420ac3c0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac3c0);
}
