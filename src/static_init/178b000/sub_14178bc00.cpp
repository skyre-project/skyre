// name: Setting_iXPDeathRewardHealthThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2910 is the setting "iXPDeathRewardHealthThreshold")
// sub_14178bc00: set global vtable ptr, virtual-dispatch on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2910;

extern "C" void sub_14178bc00() {
    try {
        DAT_1420b2910 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2910);
        ((Setting*)&DAT_1420b2910)->Destroy();
    } catch (...) {
        throw;
    }
}
