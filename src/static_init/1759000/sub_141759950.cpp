// name: Setting_fCombatBlockAttackReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19e8 is the setting "fCombatBlockAttackReachMult")
// sub_141759950: init global GameSettingCollection setting object (vtable store, virtual register call, teardown).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a19e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141759950() {
    try {
        DAT_1420a19e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a19e8);
        ((Setting*)&DAT_1420a19e8)->Destroy();
    } catch (...) {
        throw;
    }
}
