// name: Setting_sMiscPlayerDeadMenuOption_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc60 is the setting "sMiscPlayerDeadMenuOption")
// sub_141781f40: init static SettingT<GameSettingCollection> vtable, call singleton vfunc +0x10 with it, then dtor the static.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acc60;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141781f40() {
    DAT_1420acc60 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420acc60 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acc60);
}
