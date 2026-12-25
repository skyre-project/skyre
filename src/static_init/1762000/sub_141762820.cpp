// name: Setting_fBlockMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71a0 is the setting "fBlockMax")
// sub_141762820: init global setting vptr, call virtual slot 0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a71a0;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420a71a0)->Destroy(); }
};
}

extern "C" void sub_141762820(void) {
    SettingGlobalGuard g;
    DAT_1420a71a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a71a0);
}
