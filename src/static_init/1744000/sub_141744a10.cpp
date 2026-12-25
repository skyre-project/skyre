// name: Setting_sMonthOctober_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a300 is the setting "sMonthOctober")
// sub_141744a10: static init of global SettingT<GameSettingCollection>; vcall slot+0x10 on collection, then dtor the global at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a300[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14207a300)->Destroy(); }
};
}

extern "C" void sub_141744a10() {
    SettingGuard g;
    *(void**)DAT_14207a300 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a300);
}
