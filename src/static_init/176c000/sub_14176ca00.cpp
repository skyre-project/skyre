// name: Setting_iAICombatRestoreMagickaPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a20 is the setting "iAICombatRestoreMagickaPercentage")
// sub_14176ca00: static-init thunk for SettingT<GameSettingCollection> global (vptr store, register, teardown)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420a6a20[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14176ca00() {
    try {
        *(void**)DAT_1420a6a20 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        r->Remove((void*)DAT_1420a6a20);
        ((Setting*)DAT_1420a6a20)->Destroy();
    } catch (...) {
        throw;
    }
}
