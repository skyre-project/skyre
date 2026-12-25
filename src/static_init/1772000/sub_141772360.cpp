// name: Setting_fPersBullyAggr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8118 is the setting "fPersBullyAggr")
// sub_141772360: store SettingT<GameSettingCollection> vtable into global, virtual call on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8118[];

extern "C" void sub_141772360(void) {
    try {
        *(char**)DAT_1420a8118 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a8118);
        ((Setting*)DAT_1420a8118)->Destroy();
    } catch (...) {
        throw;
    }
}
