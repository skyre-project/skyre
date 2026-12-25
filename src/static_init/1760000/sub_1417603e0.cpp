// name: Setting_fCombatShoutReleaseTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3038 is the setting "fCombatShoutReleaseTime")
// sub_1417603e0: init SettingT<GameSettingCollection> global vptr, register with settings collection, dtor global at exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a3038[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a3038)->Destroy(); }
};
}

extern "C" void sub_1417603e0(void) {
    SettingGuard g;
    *(void**)DAT_1420a3038 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(DAT_1420a3038);
}
