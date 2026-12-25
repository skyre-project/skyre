// name: Setting_sDefaultCubeMap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ba50 is the setting "sDefaultCubeMap")
// Static initializer: registers SettingT<GameSettingCollection> global with the settings collection, then tears down the Setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207ba50;

extern "C" void sub_141748a10(void) {
    try {
        DAT_14207ba50 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207ba50);
        ((Setting*)&DAT_14207ba50)->Destroy();
    } catch (...) {
        throw;
    }
}
