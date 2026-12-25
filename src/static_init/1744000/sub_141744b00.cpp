// name: Setting_sSeasonSpring_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a558 is the setting "sSeasonSpring")
// Stores SettingT<GameSettingCollection> vtable into global, registers it with the settings collection singleton, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a558;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141744b00(void) {
    try {
        DAT_14207a558 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207a558);
        ((Setting*)&DAT_14207a558)->Destroy();
    } catch (...) {
        throw;
    }
}
