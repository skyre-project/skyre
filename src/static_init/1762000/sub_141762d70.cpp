// name: Setting_fBloodSplatterMaxOpacity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d20 is the setting "fBloodSplatterMaxOpacity")
// sub_141762d70: static init of GameSettingCollection setting global; registers dtor via guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6d20;

namespace {
struct SettingDtorGuard {
    Setting* p;
    ~SettingDtorGuard() { p->Destroy(); }
};
}

extern "C" void sub_141762d70(void) {
    DAT_1420a6d20 = (void*)SettingT_GameSettingCollection_vftable;
    SettingDtorGuard g = { (Setting*)&DAT_1420a6d20 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6d20);
}
