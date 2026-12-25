// name: Setting_sMonthDecember_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a330 is the setting "sMonthDecember")
// sub_141744790: init static SettingT<GameSettingCollection> at DAT_14207a330, register via vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a330[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14207a330)->Destroy(); }
};
}

extern "C" void sub_141744790() {
    SettingGuard g;
    *(void**)DAT_14207a330 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a330);
}
