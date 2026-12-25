// name: Setting_iXPRewardPickLockHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27f0 is the setting "iXPRewardPickLockHard")
// sub_14178c970: init GameSettingCollection vptr global, virtual-dispatch on sub_1401499e0 result, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b27f0;

extern "C" void sub_14178c970(void) {
    try {
        DAT_1420b27f0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b27f0);
        ((Setting*)&DAT_1420b27f0)->Destroy();
    } catch (...) {
        throw;
    }
}
