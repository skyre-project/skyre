// name: Setting_fKillCamBaseOdds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f20 is the setting "fKillCamBaseOdds")
// sub_141767be0: init global GameSetting (vtbl 0x1417e0360), call singleton vfunc+0x10, dtor the setting on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7f20;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7f20)->Destroy(); }
};
}

extern "C" void sub_141767be0() {
    SettingGuard g;
    DAT_1420a7f20 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a7f20);
}
