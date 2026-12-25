// name: Setting_iXPLevelHackComputerEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2658 is the setting "iXPLevelHackComputerEasy")
// sub_14178bca0: install SettingT<GameSettingCollection> vtable into global, dispatch via factory object, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2658;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b2658)->Destroy(); }
};
}

extern "C" void sub_14178bca0(void)
{
    SettingGuard g;
    DAT_1420b2658 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2658);
}
