// name: Setting_fCombatAimMeleeHighPriorityUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30f8 is the setting "fCombatAimMeleeHighPriorityUpdateTime")
// sub_141758aa0: set GameSetting vtable into global, call getter + vfunc(+0x10) with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a30f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758aa0(void) {
    try {
        DAT_1420a30f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a30f8);
        ((Setting*)&DAT_1420a30f8)->Destroy();
    } catch (...) {
        throw;
    }
}
