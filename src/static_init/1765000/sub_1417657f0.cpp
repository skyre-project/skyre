// name: Setting_fCombatThreatNegativeExtrudeTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f98 is the setting "fCombatThreatNegativeExtrudeTime")
// Stores SettingT<GameSettingCollection> vtable into global, calls singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4f98;

extern "C" void sub_1417657f0(void) {
    try {
        DAT_1420a4f98 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a4f98);
        ((Setting*)&DAT_1420a4f98)->Destroy();
    } catch (...) {
        throw;
    }
}
