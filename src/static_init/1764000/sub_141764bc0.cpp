// name: Setting_fCombatMonitorBuffsTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6930 is the setting "fCombatMonitorBuffsTimer")
// sub_141764bc0: init global Setting vtable slot, call getter, vfunc+0x10 dispatch on it, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6930;

extern "C" void sub_141764bc0(void) {
    try {
        DAT_1420a6930 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a6930);
        ((Setting*)&DAT_1420a6930)->Destroy();
    } catch (...) {
        throw;
    }
}
