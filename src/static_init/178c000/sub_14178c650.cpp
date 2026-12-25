// name: Setting_iXPRewardKillNPCHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2610 is the setting "iXPRewardKillNPCHard")
// Stores SettingT<GameSettingCollection> vtable into a global, calls getter + vslot 0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2610;

extern "C" void sub_14178c650(void) {
    try {
        DAT_1420b2610 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420b2610);
        ((Setting*)&DAT_1420b2610)->Destroy();
    } catch (...) {
        throw;
    }
}
