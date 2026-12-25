// name: Setting_iXPRewardHackComputer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fc0 is the setting "iXPRewardHackComputer")
// sub_141776e10: set DAT_1420a9fc0 to the SettingT<GameSettingCollection> vftable, notify the collection via vslot 0x10, then run the global's cleanup on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9fc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalSettingGuard {
    ~GlobalSettingGuard() { ((Setting*)&DAT_1420a9fc0)->Destroy(); }
};
}

extern "C" void sub_141776e10(void) {
    GlobalSettingGuard g;
    DAT_1420a9fc0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9fc0);
}
