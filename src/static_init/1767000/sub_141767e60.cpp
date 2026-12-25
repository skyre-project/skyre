// name: Setting_fKnockbackDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72c0 is the setting "fKnockbackDamageMult")
// sub_141767e60: init SettingT<GameSettingCollection> global, call vfunc+0x10 on getter result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1420a72c0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141767e60(void) {
    SettingGuard g;
    g.p = DAT_1420a72c0;
    *(void**)DAT_1420a72c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a72c0);
}
