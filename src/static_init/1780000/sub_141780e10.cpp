// name: Setting_sLackRequiredPerkToImproveMagical_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe28 is the setting "sLackRequiredPerkToImproveMagical")
// SettingT<GameSettingCollection> static init: set vtbl, register via singleton vfunc +0x10, then teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afe28;

extern "C" void sub_141780e10(void) {
    try {
        DAT_1420afe28 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420afe28);
        ((Setting*)&DAT_1420afe28)->Destroy();
    } catch (...) {
        throw;
    }
}
