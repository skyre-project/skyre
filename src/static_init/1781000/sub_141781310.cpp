// name: Setting_sLoadFromMainMenu_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac438 is the setting "sLoadFromMainMenu")
// sub_141781310: init SettingT global at 0x1420ac438, virtual-call via getter result, then destroy it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac438;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420ac438)->Destroy(); }
};
}

extern "C" void sub_141781310(void) {
    DAT_1420ac438 = (void*)vtbl_1417e0360;
    SettingGlobalGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420ac438);
}
