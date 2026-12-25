// name: Setting_iHoursToRespawnCellCleared_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ba20 is the setting "iHoursToRespawnCellCleared")
// sub_141748970: set global settings vtable ptr, virtual-call via sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207ba20;

extern "C" void sub_141748970(void) {
    try {
        DAT_14207ba20 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207ba20);
        ((Setting*)&DAT_14207ba20)->Destroy();
    } catch (...) {
        throw;
    }
}
