// name: Setting_fWeaponConditionJam4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5808 is the setting "fWeaponConditionJam4")
// sub_14176bd80: set static Setting vptr, virtual-dispatch registration on GameSettingCollection, then teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5808;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176bd80() {
    try {
        DAT_1420a5808 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a5808);
        ((Setting*)&DAT_1420a5808)->Destroy();
    } catch (...) {
        throw;
    }
}
