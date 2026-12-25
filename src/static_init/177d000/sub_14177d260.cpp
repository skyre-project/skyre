// name: Setting_sCharGenControlsDisabled_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af480 is the setting "sCharGenControlsDisabled")
// Initializes global SettingT<GameSettingCollection> at 0x1420af480, registers it via vtable slot 0x10, and destroys it on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af480;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177d260() {
    SettingGuard g = { (Setting*)&DAT_1420af480 };
    DAT_1420af480 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af480);
}
