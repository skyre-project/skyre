// name: Setting_fCombatSearchStartWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ae8 is the setting "fCombatSearchStartWaitTime")
// sub_141760110: store SettingT<GameSettingCollection> vtable into static slot, call getter, virtual +0x10 register, then sub_140fc2320 on slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3ae8;

extern "C" void sub_141760110(void) {
    try {
        Setting_fCombatSearchStartWaitTime = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fCombatSearchStartWaitTime);
        ((Setting*)&Setting_fCombatSearchStartWaitTime)->Destroy();
    } catch (...) {
        throw;
    }
}
