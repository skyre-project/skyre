// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ba0 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin")
// sub_141759fe0: static-init thunk; set GameSettingCollection setting vtable, register via singleton vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2ba0;

extern "C" void sub_141759fe0(void) {
    try {
        DAT_1420a2ba0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a2ba0);
        ((Setting*)&DAT_1420a2ba0)->Destroy();
    } catch (...) {
        throw;
    }
}
