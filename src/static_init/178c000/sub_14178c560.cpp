// name: Setting_iXPRewardHackComputerVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2718 is the setting "iXPRewardHackComputerVeryHard")
// Init GameSettingCollection setting global via singleton vtable dispatch, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b2718;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178c560(void) {
    try {
        DAT_1420b2718 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2718);
        ((Setting*)&DAT_1420b2718)->Destroy();
    } catch (...) {
        throw;
    }
}
