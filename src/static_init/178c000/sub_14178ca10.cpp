// name: Setting_iXPRewardPickLockVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2808 is the setting "iXPRewardPickLockVeryHard")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2808;
// sub_14178ca10: install GameSettingCollection setting vtable, dispatch virtual +0x10, release.
extern "C" void sub_14178ca10() {
    try {
        DAT_1420b2808 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2808);
        ((Setting*)&DAT_1420b2808)->Destroy();
    } catch (...) {
        throw;
    }
}
