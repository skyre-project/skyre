// name: Setting_fCombatFindLateralAttackLocationIntervalMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3188 is the setting "fCombatFindLateralAttackLocationIntervalMax")
// static initializer: set vtable of a GameSetting global, register it via singleton vfunc, then call its init
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3188;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175bb10(void) {
    try {
        DAT_1420a3188 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* s = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        s->Remove(&DAT_1420a3188);
        ((Setting*)&DAT_1420a3188)->Destroy();
    } catch (...) {
        throw;
    }
}
