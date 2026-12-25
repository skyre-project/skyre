// name: Setting_sMisc_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad710 is the setting "sMisc")
// sub_141781e50: set DAT_1420ad710 to SettingT<GameSettingCollection> vtable, call singleton vfunc+0x10 with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad710;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad710)->Destroy(); }
};
}

extern "C" void sub_141781e50(void) {
    SettingGuard g;
    DAT_1420ad710 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad710);
}
