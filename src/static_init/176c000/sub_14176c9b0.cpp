// name: Setting_iAICombatRestoreHealthPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a08 is the setting "iAICombatRestoreHealthPercentage")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a6a08, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6a08;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c9b0(void) {
    try {
        DAT_1420a6a08 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6a08);
        ((Setting*)&DAT_1420a6a08)->Destroy();
    } catch (...) {
        throw;
    }
}
